/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__ @ 0x18025D280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__()
{
  if ( qword_1803964B8 )
    CoTaskMemFree(qword_1803964B8);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_AccountImageSingleton);
}
