/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x18001143C
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180002510 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1804665B8 = 0;
  qword_1804665C0 = 0LL;
  word_1804665D8 = 0;
  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1804665DA = 0;
  InitializeCriticalSectionEx(&stru_1804665E0, 0, 0);
  dword_180466608 = 0;
  InitializeCriticalSectionEx(&stru_180466610, 0, 0);
  qword_180466638 = 0LL;
  qword_180466648 = 0LL;
  qword_180466658 = 0LL;
  qword_180466660 = 0LL;
  qword_1804665D0 = (__int64)&qword_1804665C8;
  qword_1804665C8 = (__int64)&qword_1804665C8;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_180466640 = 0;
  dword_180466650 = -2147418113;
  return result;
}
