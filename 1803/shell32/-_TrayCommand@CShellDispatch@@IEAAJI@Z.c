/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z @ 0x18048B9F4
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ @ 0x18048A7C0 (-CascadeWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?EjectPC@CShellDispatch@@UEAAJXZ @ 0x18048A820 (-EjectPC@CShellDispatch@@UEAAJXZ.c)
 *     ?FileRun@CShellDispatch@@UEAAJXZ @ 0x18048AA10 (-FileRun@CShellDispatch@@UEAAJXZ.c)
 *     ?FindComputer@CShellDispatch@@UEAAJXZ @ 0x18048AA20 (-FindComputer@CShellDispatch@@UEAAJXZ.c)
 *     ?FindFiles@CShellDispatch@@UEAAJXZ @ 0x18048AA30 (-FindFiles@CShellDispatch@@UEAAJXZ.c)
 *     ?Help@CShellDispatch@@UEAAJXZ @ 0x18048AFB0 (-Help@CShellDispatch@@UEAAJXZ.c)
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ @ 0x18048B1D0 (-MinimizeAll@CShellDispatch@@UEAAJXZ.c)
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ @ 0x18048B2D0 (-RefreshMenu@CShellDispatch@@UEAAJXZ.c)
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ @ 0x18048B2E0 (-SearchCommand@CShellDispatch@@UEAAJXZ.c)
 *     ?SetTime@CShellDispatch@@UEAAJXZ @ 0x18048B3D0 (-SetTime@CShellDispatch@@UEAAJXZ.c)
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ @ 0x18048B4E0 (-ShutdownWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?Suspend@CShellDispatch@@UEAAJXZ @ 0x18048B4F0 (-Suspend@CShellDispatch@@UEAAJXZ.c)
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ @ 0x18048B500 (-TileHorizontally@CShellDispatch@@UEAAJXZ.c)
 *     ?TileVertically@CShellDispatch@@UEAAJXZ @ 0x18048B510 (-TileVertically@CShellDispatch@@UEAAJXZ.c)
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ @ 0x18048B520 (-ToggleDesktop@CShellDispatch@@UEAAJXZ.c)
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ @ 0x18048B560 (-TrayProperties@CShellDispatch@@UEAAJXZ.c)
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ @ 0x18048B570 (-UndoMinimizeALL@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ @ 0x18048B580 (-WindowSwitcher@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ @ 0x18048B5E0 (-WindowsSecurity@CShellDispatch@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::_TrayCommand(CShellDispatch *this, unsigned int a2)
{
  __int64 result; // rax
  HWND WindowW; // rax
  HWND v5; // rbx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v5 = WindowW;
    if ( WindowW )
    {
      GetWindowThreadProcessId(WindowW, &dwProcessId);
      AllowSetForegroundWindow(dwProcessId);
      PostMessageW(v5, 0x111u, a2, 0LL);
    }
    return 0LL;
  }
  return result;
}
