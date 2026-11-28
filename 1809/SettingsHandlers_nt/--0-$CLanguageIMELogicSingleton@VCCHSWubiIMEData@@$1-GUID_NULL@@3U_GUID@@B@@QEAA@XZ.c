/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180011084
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x180002800 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803E3958 = 0;
  qword_1803E3960 = 0LL;
  word_1803E3978 = 0;
  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E397A = 0;
  InitializeCriticalSectionEx(&stru_1803E3980, 0, 0);
  dword_1803E39A8 = 0;
  InitializeCriticalSectionEx(&stru_1803E39B0, 0, 0);
  qword_1803E39D8 = 0LL;
  qword_1803E39E8 = 0LL;
  qword_1803E39F8 = 0LL;
  qword_1803E3A00 = 0LL;
  qword_1803E3970 = (__int64)&qword_1803E3968;
  qword_1803E3968 = (__int64)&qword_1803E3968;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_1803E39E0 = 0;
  dword_1803E39F0 = -2147418113;
  return result;
}
