/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x180011FBC
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180002980 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHandWrit.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180373E78 = 0;
  qword_180373E80 = 0LL;
  word_180373E98 = 0;
  byte_180373E9A = 0;
  InitializeCriticalSectionEx(&stru_180373EA0, 0, 0);
  dword_180373EC8 = 0;
  InitializeCriticalSectionEx(&stru_180373ED0, 0, 0);
  qword_180373EF8 = 0LL;
  qword_180373E90 = (__int64)&qword_180373E88;
  qword_180373E88 = (__int64)&qword_180373E88;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_180373F00 = 0;
  qword_180373F08 = 0LL;
  dword_180373F10 = -2147418113;
  qword_180373F18 = 0LL;
  qword_180373F20 = 0LL;
  InitializeSRWLock(&stru_180373F28);
  qword_180373F58 = 7LL;
  xmmword_180373F30 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton;
  qword_180373F50 = 0LL;
  word_180373F40 = 0;
  return result;
}
