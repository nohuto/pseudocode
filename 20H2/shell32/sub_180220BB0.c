/*
 * XREFs of sub_180220BB0 @ 0x180220BB0
 * Callers:
 *     sub_180220AF0 @ 0x180220AF0 (sub_180220AF0.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180220BB0(HWND hDlg)
{
  LRESULT v2; // rbx
  HWND DlgItem; // rsi
  int v4; // ebx
  LPARAM v5; // rdi
  UINT DriveTypeW; // eax
  UINT v7; // r9d
  LPARAM v9[12]; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-70h] BYREF
  LPARAM lParam[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v12; // [rsp+B0h] [rbp-50h]
  __int128 v13; // [rsp+C0h] [rbp-40h]
  __int64 v14; // [rsp+D0h] [rbp-30h]
  SHFILEINFOW psfi; // [rsp+E0h] [rbp-20h] BYREF
  HIMAGELIST phimlSmall; // [rsp+3A0h] [rbp+2A0h] BYREF

  v2 = SendDlgItemMessageW(hDlg, 100, 0x171u, 0LL, 0LL);
  SendMessageW(hDlg, 0x80u, 1uLL, v2);
  SendMessageW(hDlg, 0x80u, 0LL, v2);
  DlgItem = GetDlgItem(hDlg, 101);
  if ( Shell_GetImageLists(0LL, &phimlSmall) )
    SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  GetClientRect(DlgItem, &Rect);
  *(_OWORD *)lParam = 0LL;
  v14 = 0LL;
  LODWORD(lParam[1]) = Rect.right;
  v12 = 0LL;
  LODWORD(lParam[0]) = 2;
  v13 = 0LL;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)lParam);
  v4 = 0;
  v5 = 0LL;
  do
  {
    api_ms_win_shcore_path_l1_1_0_172(&phimlSmall, (unsigned int)v4);
    DriveTypeW = GetDriveTypeW((LPCWSTR)&phimlSmall);
    if ( DriveTypeW > 1 && DriveTypeW - 4 > 1 && SHGetFileInfoW_0((LPCWSTR)&phimlSmall, 0x10u, &psfi, v7, 0x4211u) )
    {
      memset(v9, 0, 0x58uLL);
      v9[0] = 0x7FFFFFFF00000007LL;
      v9[3] = (LPARAM)psfi.szDisplayName;
      HIDWORD(v9[4]) = psfi.iIcon;
      v9[5] = v5;
      SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)v9);
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 26 );
  return 1LL;
}
