/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394A30, 0, 0);
  dword_180394A58 = 0;
  InitializeCriticalSectionEx(&stru_180394A60, 0, 0);
  qword_180394A88 = 0LL;
  qword_180394A20 = (__int64)&qword_180394A18;
  qword_180394A18 = (__int64)&qword_180394A18;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180394A90 = 0;
  qword_180394A98 = 0LL;
  dword_180394AA0 = -2147418113;
  qword_180394AA8 = 0LL;
  qword_180394AB0 = 0LL;
  InitializeSRWLock(&stru_180394AB8);
  qword_180394AE8 = 7LL;
  xmmword_180394AC0 = 0LL;
  qword_180394AE0 = 0LL;
  word_180394AD0 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
