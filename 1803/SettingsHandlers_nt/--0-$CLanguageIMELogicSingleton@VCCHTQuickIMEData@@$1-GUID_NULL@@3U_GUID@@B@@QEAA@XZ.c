/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180011380
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180002530 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180466678 = 0;
  qword_180466680 = 0LL;
  word_180466698 = 0;
  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046669A = 0;
  InitializeCriticalSectionEx(&stru_1804666A0, 0, 0);
  dword_1804666C8 = 0;
  InitializeCriticalSectionEx(&stru_1804666D0, 0, 0);
  qword_1804666F8 = 0LL;
  qword_180466708 = 0LL;
  qword_180466718 = 0LL;
  qword_180466720 = 0LL;
  qword_180466690 = (__int64)&qword_180466688;
  qword_180466688 = (__int64)&qword_180466688;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_180466700 = 0;
  dword_180466710 = -2147418113;
  return result;
}
