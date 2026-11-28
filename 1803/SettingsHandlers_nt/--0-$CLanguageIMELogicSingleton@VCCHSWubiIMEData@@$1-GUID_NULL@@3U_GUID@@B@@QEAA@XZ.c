/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x1800115B4
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x1800024D0 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180466438 = 0;
  qword_180466440 = 0LL;
  word_180466458 = 0;
  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046645A = 0;
  InitializeCriticalSectionEx(&stru_180466460, 0, 0);
  dword_180466488 = 0;
  InitializeCriticalSectionEx(&stru_180466490, 0, 0);
  qword_1804664B8 = 0LL;
  qword_1804664C8 = 0LL;
  qword_1804664D8 = 0LL;
  qword_1804664E0 = 0LL;
  qword_180466450 = (__int64)&qword_180466448;
  qword_180466448 = (__int64)&qword_180466448;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_1804664C0 = 0;
  dword_1804664D0 = -2147418113;
  return result;
}
