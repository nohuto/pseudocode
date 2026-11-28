/*
 * XREFs of wil::details::ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___::_ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___ @ 0x1800612F0
 * Callers:
 *     __lambda_7ce42232fb3bcf5165fe7254a405c3ef_::operator()_::_1_::dtor$0 @ 0x18006162B (__lambda_7ce42232fb3bcf5165fe7254a405c3ef_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18023F998 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___::_ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
