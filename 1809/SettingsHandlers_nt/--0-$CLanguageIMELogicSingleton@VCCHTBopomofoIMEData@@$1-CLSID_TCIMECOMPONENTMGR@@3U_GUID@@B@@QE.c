/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x180010D44
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180002820 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  dword_1803E3A18 = 0;
  qword_1803E3A20 = 0LL;
  word_1803E3A38 = 0;
  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E3A3A = 0;
  InitializeCriticalSectionEx(&stru_1803E3A40, 0, 0);
  dword_1803E3A68 = 0;
  InitializeCriticalSectionEx(&stru_1803E3A70, 0, 0);
  qword_1803E3A98 = 0LL;
  qword_1803E3AA8 = 0LL;
  qword_1803E3AB8 = 0LL;
  qword_1803E3AC0 = 0LL;
  qword_1803E3A30 = (__int64)&qword_1803E3A28;
  qword_1803E3A28 = (__int64)&qword_1803E3A28;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_1803E3AA0 = 0;
  dword_1803E3AB0 = -2147418113;
  return result;
}
