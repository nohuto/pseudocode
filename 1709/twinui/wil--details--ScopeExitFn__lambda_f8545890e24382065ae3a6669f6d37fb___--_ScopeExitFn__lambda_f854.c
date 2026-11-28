/*
 * XREFs of wil::details::ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___::_ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___ @ 0x1802D5470
 * Callers:
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$5 @ 0x1802D8CC0 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$5.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DD018 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___::_ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___(
        _BYTE *a1,
        ShellExperienceHelpers::ModalWindowHelper::StopModalFlags a2)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    ShellExperienceHelpers::ModalWindowHelper::StopModal(
      (ShellExperienceHelpers::ModalWindowHelper *)(*(_QWORD *)a1 + 160LL),
      a2,
      *(IPrivilegedForegroundOperations **)(*(_QWORD *)(*(_QWORD *)a1 + 136LL) + 288LL));
  }
}
