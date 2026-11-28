/*
 * XREFs of ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z @ 0x18011B248
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x18011B324 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802120E0 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall _ShellExecCplApplet(
        HWND a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int *a5,
        struct IUnknown *a6)
{
  unsigned int v10; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-B8h] BYREF

  SetForegroundWindow(a1);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = a2;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.lpParameters = a3;
  pExecInfo.nShow = a4;
  if ( a6 )
  {
    pExecInfo.fMask = 201326592;
    pExecInfo.hInstApp = (HINSTANCE)a6;
  }
  v10 = ShellExecuteExW(&pExecInfo);
  if ( !v10 && a5 )
    *a5 = GetLastError();
  return v10;
}
