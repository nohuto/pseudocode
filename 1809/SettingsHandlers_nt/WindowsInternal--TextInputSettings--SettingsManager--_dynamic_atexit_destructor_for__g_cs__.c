/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_cs__ @ 0x18008DE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_cs__()
{
  DeleteCriticalSection(&WindowsInternal::TextInputSettings::SettingsManager::g_cs);
}
