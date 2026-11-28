/*
 * XREFs of _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x18025CAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__()
{
  void *v0; // rcx

  v0 = (void *)qword_1803947D8;
  qword_1803947D8 = 0LL;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  if ( v0 )
    operator delete(v0);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&g_JapaneseIMELogicSingleton);
}
