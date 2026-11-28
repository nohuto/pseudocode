/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x180011C0C
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180002760 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHandWrit.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803EE598 = 0;
  qword_1803EE5A0 = 0LL;
  word_1803EE5B8 = 0;
  byte_1803EE5BA = 0;
  InitializeCriticalSectionEx(&stru_1803EE5C0, 0, 0);
  dword_1803EE5E8 = 0;
  InitializeCriticalSectionEx(&stru_1803EE5F0, 0, 0);
  qword_1803EE618 = 0LL;
  qword_1803EE5B0 = (__int64)&qword_1803EE5A8;
  qword_1803EE5A8 = (__int64)&qword_1803EE5A8;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_1803EE620 = 0;
  qword_1803EE628 = 0LL;
  dword_1803EE630 = -2147418113;
  qword_1803EE638 = 0LL;
  qword_1803EE640 = 0LL;
  InitializeSRWLock(&stru_1803EE648);
  qword_1803EE678 = 7LL;
  xmmword_1803EE650 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton;
  qword_1803EE670 = 0LL;
  word_1803EE660 = 0;
  return result;
}
