/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180010EE4
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180002840 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803E3AD8 = 0;
  qword_1803E3AE0 = 0LL;
  word_1803E3AF8 = 0;
  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E3AFA = 0;
  InitializeCriticalSectionEx(&stru_1803E3B00, 0, 0);
  dword_1803E3B28 = 0;
  InitializeCriticalSectionEx(&stru_1803E3B30, 0, 0);
  qword_1803E3B58 = 0LL;
  qword_1803E3B68 = 0LL;
  qword_1803E3B78 = 0LL;
  qword_1803E3B80 = 0LL;
  qword_1803E3AF0 = (__int64)&qword_1803E3AE8;
  qword_1803E3AE8 = (__int64)&qword_1803E3AE8;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_1803E3B60 = 0;
  dword_1803E3B70 = -2147418113;
  return result;
}
