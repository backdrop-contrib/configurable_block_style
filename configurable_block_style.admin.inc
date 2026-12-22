<?php
/**
 * @file
 * Settings page for Configurable Block Style.
 */

/**
 * Form constructor for the Configurable Block Style settings form.
 *
 * @ingroup forms
 */
function configurable_block_style_settings_form($form, &$form_state) {
  $config = config('configurable_block_style.settings');
  $form['#config'] = 'configurable_block_style.settings';

  $form['preprocess_block'] = array(
    '#type' => 'checkbox',
    '#title' => t('Keep the classes and attributes that other modules add to blocks'),
    '#default_value' => (bool) $config->get('preprocess_block'),
    '#description' => t('Applies to blocks that use the Configurable style. Some features, such as mobile menus, rely on these classes. Turning this on may change how some blocks look, so check your site afterwards. See <a href="@issue">issue #23</a> for details.', array(
      '@issue' => 'https://github.com/backdrop-contrib/configurable_block_style/issues/23',
    )),
  );

  return system_settings_form($form);
}
