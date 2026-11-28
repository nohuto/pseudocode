/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180006FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393AF0, 0, 0);
  dword_180393B18 = 0;
  InitializeCriticalSectionEx(&stru_180393B20, 0, 0);
  qword_180393B48 = 0LL;
  qword_180393AE0 = (__int64)&qword_180393AD8;
  qword_180393AD8 = (__int64)&qword_180393AD8;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180393B50 = 0;
  qword_180393B58 = 0LL;
  dword_180393B60 = -2147418113;
  qword_180393B68 = 0LL;
  qword_180393B70 = 0LL;
  InitializeSRWLock(&stru_180393B78);
  qword_180393BA8 = 7LL;
  xmmword_180393B80 = 0LL;
  qword_180393BA0 = 0LL;
  word_180393B90 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
