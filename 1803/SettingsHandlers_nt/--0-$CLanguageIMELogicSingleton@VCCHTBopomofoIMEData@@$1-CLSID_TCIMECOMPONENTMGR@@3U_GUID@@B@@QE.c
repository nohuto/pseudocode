/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x1800112C4
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x1800024F0 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  dword_1804664F8 = 0;
  qword_180466500 = 0LL;
  word_180466518 = 0;
  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046651A = 0;
  InitializeCriticalSectionEx(&stru_180466520, 0, 0);
  dword_180466548 = 0;
  InitializeCriticalSectionEx(&stru_180466550, 0, 0);
  qword_180466578 = 0LL;
  qword_180466588 = 0LL;
  qword_180466598 = 0LL;
  qword_1804665A0 = 0LL;
  qword_180466510 = (__int64)&qword_180466508;
  qword_180466508 = (__int64)&qword_180466508;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_180466580 = 0;
  dword_180466590 = -2147418113;
  return result;
}
