/*
 * XREFs of wil::details::ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___::_ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___ @ 0x1802ABBE4
 * Callers:
 *     __lambda_102cce4aad09bf402b403fee8e15aba1_::operator()_::_1_::dtor$0 @ 0x1802AC6E8 (__lambda_102cce4aad09bf402b403fee8e15aba1_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802AE0A0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___::_ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
