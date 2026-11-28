/*
 * XREFs of ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803E4630
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1803E4824 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4A14 (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4C20 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnInitDialog(HWND *this)
{
  BOOL v2; // edi
  _DWORD *v3; // rax
  int v4; // ecx
  HWND DlgItem; // rax
  HWND v6; // rax
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( (int)CLocalRecycleBinPropDlg::_EnumerateBitBuckets((CLocalRecycleBinPropDlg *)this) >= 0
    && ((v3 = this[7]) == 0LL ? (v4 = 0) : (v4 = *v3), v4) )
  {
    CLocalRecycleBinPropDlg::_InitializeListView((CLocalRecycleBinPropDlg *)this);
    CLocalRecycleBinPropDlg::_InsertItemsIntoListView((CLocalRecycleBinPropDlg *)this);
  }
  else
  {
    DlgItem = GetDlgItem(this[1], 1006);
    EnableWindow(DlgItem, 0);
    v6 = GetDlgItem(this[1], 1001);
    EnableWindow(v6, 0);
    v7 = GetDlgItem(this[1], 1000);
    EnableWindow(v7, 0);
    v8 = GetDlgItem(this[1], 1003);
    EnableWindow(v8, 0);
    v9 = GetDlgItem(this[1], 1004);
    EnableWindow(v9, 0);
  }
  v10 = GetDlgItem(this[1], 1003);
  SendMessageW(v10, 0xC5u, 7uLL, 0LL);
  SHGetSetSettings(&v13, 0x8000u, 0);
  CheckDlgButton(this[1], 1005, (unsigned __int8)(~*(_BYTE *)&v13 & 4) >> 2);
  LOBYTE(v2) = SHRestricted(REST_BITBUCKCONFIRMDELETE) == 0;
  v11 = GetDlgItem(this[1], 1005);
  EnableWindow(v11, v2);
  return 1LL;
}
