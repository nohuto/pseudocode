/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399B60, 0, 0);
  dword_180399B88 = 0;
  InitializeCriticalSectionEx(&stru_180399B90, 0, 0);
  qword_180399BB8 = 0LL;
  qword_180399B50 = (__int64)&qword_180399B48;
  qword_180399B48 = (__int64)&qword_180399B48;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180399BC0 = 0;
  qword_180399BC8 = 0LL;
  dword_180399BD0 = -2147418113;
  qword_180399BD8 = 0LL;
  qword_180399BE0 = 0LL;
  InitializeSRWLock(&stru_180399BE8);
  qword_180399C18 = 7LL;
  xmmword_180399BF0 = 0LL;
  qword_180399C10 = 0LL;
  word_180399C00 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
