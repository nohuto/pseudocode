/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180006E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394930, 0, 0);
  dword_180394958 = 0;
  InitializeCriticalSectionEx(&stru_180394960, 0, 0);
  qword_180394988 = 0LL;
  qword_180394920 = (__int64)&qword_180394918;
  qword_180394918 = (__int64)&qword_180394918;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180394990 = 0;
  qword_180394998 = 0LL;
  dword_1803949A0 = -2147418113;
  qword_1803949A8 = 0LL;
  qword_1803949B0 = 0LL;
  InitializeSRWLock(&stru_1803949B8);
  qword_1803949E8 = 7LL;
  xmmword_1803949C0 = 0LL;
  qword_1803949E0 = 0LL;
  word_1803949D0 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
