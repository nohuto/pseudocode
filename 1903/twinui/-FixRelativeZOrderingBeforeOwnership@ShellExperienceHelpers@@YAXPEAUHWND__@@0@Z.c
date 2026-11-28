/*
 * XREFs of ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802CAE40
 * Callers:
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802CEE4C (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0640 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(HWND toBeOwnedWindow, HWND ownerWindow)
{
  if ( (GetWindowLongPtrW(ownerWindow, -20) & 8) != 0 )
    SetWindowPos(toBeOwnedWindow, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  SetWindowPos(toBeOwnedWindow, ownerWindow, 0, 0, 0, 0, 0x13u);
  SetWindowPos(ownerWindow, toBeOwnedWindow, 0, 0, 0, 0, 0x13u);
}
