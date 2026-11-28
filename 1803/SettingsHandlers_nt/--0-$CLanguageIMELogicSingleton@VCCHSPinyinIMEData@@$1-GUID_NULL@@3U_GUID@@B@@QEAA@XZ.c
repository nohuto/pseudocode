/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180011670
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x1800024B0 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180466378 = 0;
  qword_180466380 = 0LL;
  word_180466398 = 0;
  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046639A = 0;
  InitializeCriticalSectionEx(&stru_1804663A0, 0, 0);
  dword_1804663C8 = 0;
  InitializeCriticalSectionEx(&stru_1804663D0, 0, 0);
  qword_1804663F8 = 0LL;
  qword_180466408 = 0LL;
  qword_180466418 = 0LL;
  qword_180466420 = 0LL;
  qword_180466390 = (__int64)&qword_180466388;
  qword_180466388 = (__int64)&qword_180466388;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_180466400 = 0;
  dword_180466410 = -2147418113;
  return result;
}
