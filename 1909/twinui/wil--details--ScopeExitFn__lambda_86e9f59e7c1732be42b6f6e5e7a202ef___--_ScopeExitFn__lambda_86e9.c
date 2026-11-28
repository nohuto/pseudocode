/*
 * XREFs of wil::details::ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___::_ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___ @ 0x1802C72F8
 * Callers:
 *     __lambda_d225982f444d2fa15dc0791d75c09bdc_::operator()_::_1_::dtor$0 @ 0x1802C80AC (__lambda_d225982f444d2fa15dc0791d75c09bdc_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802C99C0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___::_ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
