/*
 * XREFs of ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802CEE4C
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0640 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802CAE40 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 */

HRESULT __fastcall ShellExperienceHelpers::SetWindowOwner(HWND toBeOwnedWindow, HWND ownerWindow)
{
  const char *v4; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( ownerWindow )
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(toBeOwnedWindow, ownerWindow);
  SetLastError(0);
  if ( SetWindowLongPtrW(toBeOwnedWindow, -8, (LONG_PTR)ownerWindow) || !GetLastError() )
  {
    if ( ownerWindow )
      SetWindowPos(toBeOwnedWindow, ownerWindow, 0, 0, 0, 0, 0x13u);
    return 0;
  }
  else if ( GetLastError() == 1400 )
  {
    return wil::details::GetLastErrorFailHr();
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x44u,
             "shell\\twinui\\experiencemanagers\\inc\\ownedwindowhelpers.h",
             v4);
  }
}
