/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803939F0, 0, 0);
  dword_180393A18 = 0;
  InitializeCriticalSectionEx(&stru_180393A20, 0, 0);
  qword_180393A48 = 0LL;
  qword_1803939E0 = (__int64)&qword_1803939D8;
  qword_1803939D8 = (__int64)&qword_1803939D8;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180393A50 = 0;
  qword_180393A58 = 0LL;
  dword_180393A60 = -2147418113;
  qword_180393A68 = 0LL;
  qword_180393A70 = 0LL;
  InitializeSRWLock(&stru_180393A78);
  qword_180393AA8 = 7LL;
  xmmword_180393A80 = 0LL;
  qword_180393AA0 = 0LL;
  word_180393A90 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
