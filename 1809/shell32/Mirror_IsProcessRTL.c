/*
 * XREFs of Mirror_IsProcessRTL @ 0x18023A84C
 * Callers:
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801E0B8C (-_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E2104 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802BA0B0 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048DEA0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 Mirror_IsProcessRTL()
{
  __int64 result; // rax
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-18h] BYREF

  pdwDefaultLayout = 0;
  if ( !GetProcessDefaultLayout(&pdwDefaultLayout) )
    return 0LL;
  result = 1LL;
  if ( (pdwDefaultLayout & 1) == 0 )
    return 0LL;
  return result;
}
