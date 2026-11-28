/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x18001172C
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180002550 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  dword_1804662B8 = 0;
  qword_1804662C0 = 0LL;
  word_1804662D8 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1804662DA = 0;
  InitializeCriticalSectionEx(&stru_1804662E0, 0, 0);
  dword_180466308 = 0;
  InitializeCriticalSectionEx(&stru_180466310, 0, 0);
  qword_180466338 = 0LL;
  qword_180466348 = 0LL;
  qword_180466358 = 0LL;
  qword_180466360 = 0LL;
  qword_1804662D0 = (__int64)&qword_1804662C8;
  qword_1804662C8 = (__int64)&qword_1804662C8;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_180466340 = 0;
  dword_180466350 = -2147418113;
  return result;
}
