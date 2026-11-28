/*
 * XREFs of ?_Delete@?$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@U?$default_delete@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@@std@@@std@@AEAAXXZ @ 0x1800177DC
 * Callers:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18009942C (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_registrySetting__ @ 0x1800A7FE0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_atexit_destructor_for__g_registryS.c)
 * Callees:
 *     <none>
 */

void std::unique_ptr<WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImplBase>::_Delete()
{
  if ( WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
    operator delete((void *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting);
}
