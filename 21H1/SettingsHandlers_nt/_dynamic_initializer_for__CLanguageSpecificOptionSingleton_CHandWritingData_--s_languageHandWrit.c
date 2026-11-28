/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180006E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803938F0, 0, 0);
  dword_180393918 = 0;
  InitializeCriticalSectionEx(&stru_180393920, 0, 0);
  qword_180393948 = 0LL;
  qword_1803938E0 = (__int64)&qword_1803938D8;
  qword_1803938D8 = (__int64)&qword_1803938D8;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180393950 = 0;
  qword_180393958 = 0LL;
  dword_180393960 = -2147418113;
  qword_180393968 = 0LL;
  qword_180393970 = 0LL;
  InitializeSRWLock(&stru_180393978);
  qword_1803939A8 = 7LL;
  xmmword_180393980 = 0LL;
  qword_1803939A0 = 0LL;
  word_180393990 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
