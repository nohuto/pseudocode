/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ @ 0x180162100
 * Callers:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z.c)
 *     _CLanguageDescriptionLogic::CreateInstance_::_1_::dtor$1 @ 0x1800543E1 (_CLanguageDescriptionLogic--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 */

void __fastcall CAutoMemPtr<CLanguageDescriptionLogic>::~CAutoMemPtr<CLanguageDescriptionLogic>(
        CLanguageDescriptionLogic **a1)
{
  CLanguageDescriptionLogic *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CLanguageDescriptionLogic::~CLanguageDescriptionLogic(v1);
    operator delete(v1);
  }
}
