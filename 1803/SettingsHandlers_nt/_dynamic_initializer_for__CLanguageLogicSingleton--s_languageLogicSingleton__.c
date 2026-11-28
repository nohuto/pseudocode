/*
 * XREFs of _dynamic_initializer_for__CLanguageLogicSingleton::s_languageLogicSingleton__ @ 0x1800025D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x180011F7C (--0CLanguageLogicSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__CLanguageLogicSingleton::s_languageLogicSingleton__(
        CLanguageLogicSingleton *a1)
{
  CLanguageLogicSingleton::CLanguageLogicSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageLogicSingleton::s_languageLogicSingleton__);
}
