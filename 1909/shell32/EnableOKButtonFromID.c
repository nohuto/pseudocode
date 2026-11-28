/*
 * XREFs of EnableOKButtonFromID @ 0x1800F56A4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F4EC0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F54E4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180242B2C (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180243230 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18051497C (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     EnableOKButtonFromString @ 0x1800F5710 (EnableOKButtonFromString.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall EnableOKButtonFromID(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
    String[0] = 0;
  return EnableOKButtonFromString(hWnd, String);
}
