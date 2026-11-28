/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180006FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399C60, 0, 0);
  dword_180399C88 = 0;
  InitializeCriticalSectionEx(&stru_180399C90, 0, 0);
  qword_180399CB8 = 0LL;
  qword_180399C50 = (__int64)&qword_180399C48;
  qword_180399C48 = (__int64)&qword_180399C48;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180399CC0 = 0;
  qword_180399CC8 = 0LL;
  dword_180399CD0 = -2147418113;
  qword_180399CD8 = 0LL;
  qword_180399CE0 = 0LL;
  InitializeSRWLock(&stru_180399CE8);
  qword_180399D18 = 7LL;
  xmmword_180399CF0 = 0LL;
  qword_180399D10 = 0LL;
  word_180399D00 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
