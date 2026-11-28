/*
 * XREFs of wil::details::ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___::_ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___ @ 0x1802D5454
 * Callers:
 *     __lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator()_::_1_::dtor$0 @ 0x1802D6350 (__lambda_da18d0180434a35009e4aa6a53ebf4a8_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___::_ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
