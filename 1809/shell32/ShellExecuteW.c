/*
 * XREFs of ShellExecuteW @ 0x180107EB0
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AA070 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1801FC9D0 (-s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 *     AdminInfoTaskDialogCallback @ 0x18023C240 (AdminInfoTaskDialogCallback.c)
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031C900 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180365D20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804308B0 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180435010 (-_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@.c)
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180435050 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIB.c)
 *     ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180435370 (-_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804353B0 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBi.c)
 *     ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z @ 0x180500310 (-ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

HINSTANCE __stdcall ShellExecuteW(
        HWND hwnd,
        LPCWSTR lpOperation,
        LPCWSTR lpFile,
        LPCWSTR lpParameters,
        LPCWSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-49h] BYREF

  pExecInfo.fMask = 0;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.hwnd = hwnd;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpDirectory = lpDirectory;
  pExecInfo.cbSize = 112;
  pExecInfo.lpParameters = lpParameters;
  pExecInfo.nShow = nShowCmd;
  memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
  v6 = 5120;
  if ( !(unsigned int)IsAppCompatModeEnabled(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
