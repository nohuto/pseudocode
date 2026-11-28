/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_cs__ @ 0x1800A7A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_cs__()
{
  DeleteCriticalSection(&WindowsInternal::TextInputSettings::SettingsManager::g_cs);
}
