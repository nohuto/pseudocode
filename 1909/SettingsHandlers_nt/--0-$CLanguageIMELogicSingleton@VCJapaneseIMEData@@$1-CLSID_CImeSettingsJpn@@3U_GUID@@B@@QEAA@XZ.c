/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x180012A7C
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180002960 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  dword_1803698B8 = 0;
  qword_1803698C0 = 0LL;
  word_1803698D8 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803698DA = 0;
  InitializeCriticalSectionEx(&stru_1803698E0, 0, 0);
  dword_180369908 = 0;
  InitializeCriticalSectionEx(&stru_180369910, 0, 0);
  qword_180369938 = 0LL;
  qword_180369948 = 0LL;
  qword_180369958 = 0LL;
  qword_1803698D0 = (__int64)&qword_1803698C8;
  qword_1803698C8 = (__int64)&qword_1803698C8;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_180369940 = 0;
  dword_180369950 = -2147418113;
  return result;
}
