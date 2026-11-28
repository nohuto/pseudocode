/*
 * XREFs of ??0CLanguageDescriptionLogic@@AEAA@Q6AJXZ@Z @ 0x180054224
 * Callers:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::CLanguageDescriptionLogic(
        CLanguageDescriptionLogic *this,
        int (*const a2)(void))
{
  *(_QWORD *)this = CLanguageLogicSingleton::SearchCompletedCallback;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 64), 0, 0);
  return this;
}
