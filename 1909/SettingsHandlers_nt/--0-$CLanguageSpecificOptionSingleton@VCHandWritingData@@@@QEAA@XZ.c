/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x18001206C
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180002980 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHandWrit.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374E88 = 0;
  qword_180374E90 = 0LL;
  word_180374EA8 = 0;
  byte_180374EAA = 0;
  InitializeCriticalSectionEx(&stru_180374EB0, 0, 0);
  dword_180374ED8 = 0;
  InitializeCriticalSectionEx(&stru_180374EE0, 0, 0);
  qword_180374F08 = 0LL;
  qword_180374EA0 = (__int64)&qword_180374E98;
  qword_180374E98 = (__int64)&qword_180374E98;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_180374F10 = 0;
  qword_180374F18 = 0LL;
  dword_180374F20 = -2147418113;
  qword_180374F28 = 0LL;
  qword_180374F30 = 0LL;
  InitializeSRWLock(&stru_180374F38);
  qword_180374F68 = 7LL;
  xmmword_180374F40 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton;
  qword_180374F60 = 0LL;
  word_180374F50 = 0;
  return result;
}
