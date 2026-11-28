/*
 * XREFs of ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAAXPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802DAD18
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DC174 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DD018 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
        ShellExperienceHelpers::ModalWindowHelper *this,
        IPrivilegedForegroundOperations *privilegedForegroundOperations,
        HWND window)
{
  if ( privilegedForegroundOperations )
    privilegedForegroundOperations->AllowSetForegroundWindow(privilegedForegroundOperations);
  SetForegroundWindow(window);
}
