/*
 * XREFs of ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ @ 0x1803E495C
 * Callers:
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803E4450 (-OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4F58 (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

struct CRecycleBinData *__fastcall CLocalRecycleBinPropDlg::_GetSelectedItem(HWND *this)
{
  __int64 v1; // rbx
  HWND DlgItem; // rdi
  int v3; // esi
  _DWORD lParam[10]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+48h] [rbp-50h]

  v1 = 0LL;
  DlgItem = GetDlgItem(this[1], 1006);
  v3 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v3 != -1 )
  {
    memset_0(lParam, 0, 0x58uLL);
    lParam[0] = 4;
    lParam[1] = v3;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)lParam) )
      return (struct CRecycleBinData *)v6;
  }
  return (struct CRecycleBinData *)v1;
}
