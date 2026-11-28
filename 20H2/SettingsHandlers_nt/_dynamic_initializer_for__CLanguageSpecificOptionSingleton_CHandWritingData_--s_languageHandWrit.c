/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180006E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399A60, 0, 0);
  dword_180399A88 = 0;
  InitializeCriticalSectionEx(&stru_180399A90, 0, 0);
  qword_180399AB8 = 0LL;
  qword_180399A50 = (__int64)&qword_180399A48;
  qword_180399A48 = (__int64)&qword_180399A48;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180399AC0 = 0;
  qword_180399AC8 = 0LL;
  dword_180399AD0 = -2147418113;
  qword_180399AD8 = 0LL;
  qword_180399AE0 = 0LL;
  InitializeSRWLock(&stru_180399AE8);
  qword_180399B18 = 7LL;
  xmmword_180399AF0 = 0LL;
  qword_180399B10 = 0LL;
  word_180399B00 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
