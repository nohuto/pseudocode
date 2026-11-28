/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__ @ 0x180087C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__()
{
  SystemSettings::Personalization::ThemeHelper::~ThemeHelper((SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton);
}
