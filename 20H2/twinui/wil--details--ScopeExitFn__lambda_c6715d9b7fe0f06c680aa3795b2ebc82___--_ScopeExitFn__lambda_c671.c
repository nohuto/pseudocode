/*
 * XREFs of wil::details::ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___::_ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___ @ 0x180298114
 * Callers:
 *     __lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator()_::_1_::dtor$0 @ 0x180298F31 (__lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18029AA10 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___::_ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
