/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x180011224
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180002880 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  dword_1803E37D8 = 0;
  qword_1803E37E0 = 0LL;
  word_1803E37F8 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E37FA = 0;
  InitializeCriticalSectionEx(&stru_1803E3800, 0, 0);
  dword_1803E3828 = 0;
  InitializeCriticalSectionEx(&stru_1803E3830, 0, 0);
  qword_1803E3858 = 0LL;
  qword_1803E3868 = 0LL;
  qword_1803E3878 = 0LL;
  qword_1803E3880 = 0LL;
  qword_1803E37F0 = (__int64)&qword_1803E37E8;
  qword_1803E37E8 = (__int64)&qword_1803E37E8;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_1803E3860 = 0;
  dword_1803E3870 = -2147418113;
  return result;
}
