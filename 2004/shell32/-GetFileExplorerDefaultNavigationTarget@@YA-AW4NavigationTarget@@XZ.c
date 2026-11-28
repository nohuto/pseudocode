/*
 * XREFs of ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x18002B658
 * Callers:
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x18002B5FC (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803F9790 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803F99DC (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B65D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 GetFileExplorerDefaultNavigationTarget()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  unsigned int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"LaunchTo",
                        16,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
    return 2;
  return v1;
}
