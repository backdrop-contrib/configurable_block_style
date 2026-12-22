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
    '#description' => t('Restores classes that earlier versions of this module removed, which broke some other modules. Only uncheck this for backward compatibility, to keep an existing site looking the same. See <a href="@issue">issue #23</a>.', array(
      '@issue' => 'https://github.com/backdrop-contrib/configurable_block_style/issues/23',
    )),
  );

  return system_settings_form($form);
}
