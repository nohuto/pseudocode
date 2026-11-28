/*
 * XREFs of ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x1804159B4
 * Callers:
 *     ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180416A00 (-s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x180416238 (-_MoveItem@CColumnDlg@@AEAAXH@Z.c)
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x18041647C (-_OnInitDlg@CColumnDlg@@AEAAXXZ.c)
 *     ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x1804164E8 (-_SaveState@CColumnDlg@@AEAAHXZ.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x180416780 (-_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::DlgProc(CColumnDlg *this, int a2, WPARAM iItem, int *p_lParam)
{
  const struct tagNMLISTVIEW *v4; // rsi
  __int16 v5; // di
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v11; // eax
  int v12; // edx
  HWND v13; // rcx
  UINT DlgItemInt; // eax
  int v15; // edx
  WPARAM v16; // r8
  HWND v17; // rcx
  int v18; // eax
  int v19; // edx
  UINT v20; // edx
  HWND v21; // rcx
  HWND v22; // rcx
  int lParam; // [rsp+20h] [rbp-98h] BYREF
  int lParam_4; // [rsp+24h] [rbp-94h]
  _BYTE v25[4]; // [rsp+28h] [rbp-90h] BYREF
  int v26; // [rsp+2Ch] [rbp-8Ch]
  int v27; // [rsp+30h] [rbp-88h]
  __int64 v28; // [rsp+48h] [rbp-70h]

  v4 = (const struct tagNMLISTVIEW *)p_lParam;
  v5 = iItem;
  v7 = a2 - 21;
  if ( !v7 )
  {
    v21 = (HWND)*((_QWORD *)this + 2);
    v20 = 21;
    goto LABEL_46;
  }
  v8 = v7 - 57;
  if ( !v8 )
  {
    if ( !*((_DWORD *)this + 10) || *((_DWORD *)this + 11) )
      return 1LL;
    if ( p_lParam[4] == -100 )
    {
      if ( (p_lParam[10] & 8) != 0 && (p_lParam[8] & 3) != 0 )
        CColumnDlg::_UpdateDlgButtons(this, (const struct tagNMLISTVIEW *)p_lParam);
      if ( (*(_BYTE *)(28 * v4->lParam + *((_QWORD *)this + 3) + 24) & 8) != 0 && (v4->uNewState & 0xF000) == 0x1000 )
      {
        MessageBeep(0x30u);
        SetWindowLongPtrW(*((HWND *)this + 1), 0, 1LL);
      }
      else if ( (v4->uChanged & 0xFFFFFFF7) != 0 || ((v4->uNewState ^ v4->uOldState) & 0xF000) != 0 )
      {
        v22 = (HWND)*((_QWORD *)this + 2);
        *((_DWORD *)this + 9) = 1;
        if ( (unsigned int)SendMessageW(v22, 0x102Cu, v4->iItem, 3LL) )
          CColumnDlg::_UpdateDlgButtons(this, v4);
      }
      return 1LL;
    }
    if ( p_lParam[4] != -3 )
      return 1LL;
    v16 = p_lParam[6];
    v17 = (HWND)*((_QWORD *)this + 2);
    v27 = 61440;
    v18 = SendMessageW(v17, 0x102Cu, v16, 61440LL);
    iItem = v4->iItem;
    p_lParam = &lParam;
    v19 = 0x2000;
    if ( (v18 & 0xFFFFF000) != 0x1000 )
      v19 = 4096;
    v26 = v19;
    v20 = 4139;
    v21 = (HWND)*((_QWORD *)this + 2);
LABEL_46:
    SendMessageW(v21, v20, iItem, (LPARAM)p_lParam);
    return 1LL;
  }
  v9 = v8 - 194;
  if ( !v9 )
  {
    CColumnDlg::_OnInitDlg(this);
    return 1LL;
  }
  if ( v9 != 1 )
    return 0LL;
  switch ( (_WORD)iItem )
  {
    case 1:
      CColumnDlg::_SaveState(this);
      return EndDialog(*((HWND *)this + 1), 1LL);
    case 2:
      return EndDialog(*((HWND *)this + 1), 1LL);
    case 0x3EB:
      v15 = -1;
      goto LABEL_23;
    case 0x3EC:
      v15 = 1;
LABEL_23:
      CColumnDlg::_MoveItem(this, v15);
LABEL_24:
      SetFocus(*((HWND *)this + 2));
      return 1LL;
    case 0x3ED:
      if ( WORD1(iItem) == 768 && !*((_DWORD *)this + 11) )
      {
        memset_0(v25, 0, 0x50uLL);
        lParam_4 = SendMessageW(*((HWND *)this + 2), 0x1042u, 0LL, 0LL);
        if ( lParam_4 != -1 )
        {
          v13 = (HWND)*((_QWORD *)this + 2);
          lParam = 4;
          if ( (unsigned int)SendMessageW(v13, 0x104Bu, 0LL, (LPARAM)&lParam) )
          {
            DlgItemInt = GetDlgItemInt(*((HWND *)this + 1), 1005, 0LL, 0);
            *(_DWORD *)(*((_QWORD *)this + 3) + 28 * v28 + 20) = -DlgItemInt;
            *((_DWORD *)this + 9) = 1;
          }
        }
      }
      return 1LL;
  }
  if ( (unsigned __int16)iItem > 0x3EDu && (unsigned __int16)iItem <= 0x3EFu )
  {
    v11 = SendMessageW(*((HWND *)this + 2), 0x1042u, 0LL, 0LL);
    v27 = 61440;
    v12 = 0x2000;
    if ( v5 != 1006 )
      v12 = 4096;
    v26 = v12;
    SendMessageW(*((HWND *)this + 2), 0x102Bu, v11, (LPARAM)&lParam);
    goto LABEL_24;
  }
  return 1LL;
}
