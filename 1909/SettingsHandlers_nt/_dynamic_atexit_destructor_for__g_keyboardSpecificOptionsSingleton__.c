/*
 * XREFs of _dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__ @ 0x1800A7A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__()
{
  return SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>((__int64)&g_keyboardSpecificOptionsSingleton);
}
