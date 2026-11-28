/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__g_cs__ @ 0x180005670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__g_cs__()
{
  InitializeCriticalSectionEx(&WindowsInternal::TextInputSettings::SettingsManager::g_cs, 0, 0);
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_cs__);
}
