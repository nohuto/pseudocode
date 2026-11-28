/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180010E14
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180002860 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803E3B98 = 0;
  qword_1803E3BA0 = 0LL;
  word_1803E3BB8 = 0;
  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E3BBA = 0;
  InitializeCriticalSectionEx(&stru_1803E3BC0, 0, 0);
  dword_1803E3BE8 = 0;
  InitializeCriticalSectionEx(&stru_1803E3BF0, 0, 0);
  qword_1803E3C18 = 0LL;
  qword_1803E3C28 = 0LL;
  qword_1803E3C38 = 0LL;
  qword_1803E3C40 = 0LL;
  qword_1803E3BB0 = (__int64)&qword_1803E3BA8;
  qword_1803E3BA8 = (__int64)&qword_1803E3BA8;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_1803E3C20 = 0;
  dword_1803E3C30 = -2147418113;
  return result;
}
