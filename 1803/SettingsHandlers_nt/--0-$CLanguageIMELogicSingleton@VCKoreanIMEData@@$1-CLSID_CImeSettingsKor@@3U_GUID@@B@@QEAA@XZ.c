/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x1800114F8
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x180002570 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  dword_180466738 = 0;
  qword_180466740 = 0LL;
  word_180466758 = 0;
  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046675A = 0;
  InitializeCriticalSectionEx(&stru_180466760, 0, 0);
  dword_180466788 = 0;
  InitializeCriticalSectionEx(&stru_180466790, 0, 0);
  qword_1804667B8 = 0LL;
  qword_1804667C8 = 0LL;
  qword_1804667D8 = 0LL;
  qword_1804667E0 = 0LL;
  qword_180466750 = (__int64)&qword_180466748;
  qword_180466748 = (__int64)&qword_180466748;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_1804667C0 = 0;
  dword_1804667D0 = -2147418113;
  return result;
}
