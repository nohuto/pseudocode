/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x180007564
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180002430 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHandWrit.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180471308 = 0;
  qword_180471310 = 0LL;
  word_180471328 = 0;
  byte_18047132A = 0;
  InitializeCriticalSectionEx(&stru_180471330, 0, 0);
  dword_180471358 = 0;
  InitializeCriticalSectionEx(&stru_180471360, 0, 0);
  qword_180471388 = 0LL;
  qword_180471320 = (__int64)&qword_180471318;
  qword_180471318 = (__int64)&qword_180471318;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_180471390 = 0;
  qword_180471398 = 0LL;
  dword_1804713A0 = -2147418113;
  InitializeSRWLock(&stru_1804713A8);
  qword_1804713D8 = 7LL;
  xmmword_1804713B0 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton;
  qword_1804713D0 = 0LL;
  word_1804713C0 = 0;
  return result;
}
