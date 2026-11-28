/*
 * XREFs of ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803E4790
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4E68 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4F58 (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnNotify(HWND *this, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a3 + 16) == -202 )
  {
    CLocalRecycleBinPropDlg::_OnApply((CLocalRecycleBinPropDlg *)this);
  }
  else if ( *(_DWORD *)(a3 + 16) == -101 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
  {
    CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((CLocalRecycleBinPropDlg *)this);
  }
  SetWindowLongPtrW(this[1], 0, 0LL);
  return 1LL;
}
