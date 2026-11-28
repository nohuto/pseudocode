/*
 * XREFs of ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAAXPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x180243DAC
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180245414 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180246638 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
        ShellExperienceHelpers::ModalWindowHelper *this,
        struct IPrivilegedForegroundOperations *a2,
        HWND a3)
{
  if ( a2 )
    (*(void (__fastcall **)(struct IPrivilegedForegroundOperations *))(*(_QWORD *)a2 + 24LL))(a2);
  SetForegroundWindow(a3);
}
