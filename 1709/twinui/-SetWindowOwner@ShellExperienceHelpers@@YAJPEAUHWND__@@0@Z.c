/*
 * XREFs of ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802DAD48
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DC174 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800AB274 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802D7A44 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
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
             0x39u,
             "shell\\twinui\\experiencemanagers\\inc\\ownedwindowhelpers.h",
             v4);
  }
}
