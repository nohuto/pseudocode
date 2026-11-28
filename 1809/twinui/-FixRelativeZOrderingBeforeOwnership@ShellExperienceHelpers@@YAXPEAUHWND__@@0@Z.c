/*
 * XREFs of ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802AE4A8
 * Callers:
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802B1EF4 (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B33F0 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(HWND hWndInsertAfter, HWND hWnd, HWND a3)
{
  if ( (GetWindowLongPtrW(hWnd, -20) & 8) != 0 )
    SetWindowPos(hWndInsertAfter, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  SetWindowPos(hWndInsertAfter, hWnd, 0, 0, 0, 0, 0x13u);
  SetWindowPos(hWnd, hWndInsertAfter, 0, 0, 0, 0, 0x13u);
}
