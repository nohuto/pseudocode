/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180006FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394B30, 0, 0);
  dword_180394B58 = 0;
  InitializeCriticalSectionEx(&stru_180394B60, 0, 0);
  qword_180394B88 = 0LL;
  qword_180394B20 = (__int64)&qword_180394B18;
  qword_180394B18 = (__int64)&qword_180394B18;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180394B90 = 0;
  qword_180394B98 = 0LL;
  dword_180394BA0 = -2147418113;
  qword_180394BA8 = 0LL;
  qword_180394BB0 = 0LL;
  InitializeSRWLock(&stru_180394BB8);
  qword_180394BE8 = 7LL;
  xmmword_180394BC0 = 0LL;
  qword_180394BE0 = 0LL;
  word_180394BD0 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
