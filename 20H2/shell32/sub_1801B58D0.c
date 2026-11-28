/*
 * XREFs of sub_1801B58D0 @ 0x1801B58D0
 * Callers:
 *     sub_1801B5B60 @ 0x1801B5B60 (sub_1801B5B60.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 */

__int64 __fastcall sub_1801B58D0(HWND hDlg, __int64 a2)
{
  __int64 v2; // r8
  const WCHAR *v5; // rdx
  HWND v6; // rcx
  HWND DlgItem; // rax
  int v8; // edx
  int v9; // eax
  int SystemMetrics; // eax
  HWND v11; // rdi
  int v12; // ebx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  HWND v16; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 32) = hDlg;
  sub_18002B728((_WORD *)(a2 + 44), 260LL, v2);
  v5 = *(const WCHAR **)a2;
  *(_DWORD *)(a2 + 40) = 1;
  if ( v5 && *v5 )
    SetWindowTextW(hDlg, v5);
  v6 = *(HWND *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 8) )
  {
    DlgItem = GetDlgItem(v6, 12323);
    v8 = 5;
  }
  else
  {
    DlgItem = GetDlgItem(v6, 12323);
    v8 = 0;
  }
  ShowWindow(DlgItem, v8);
  SetDlgItemTextW(hDlg, 12290, *(LPCWSTR *)(a2 + 16));
  v9 = *(_DWORD *)(a2 + 24) - 1;
  if ( v9 <= 1 )
    v9 = 1;
  SendDlgItemMessageW(hDlg, 12290, 0xC5u, v9, 0LL);
  SystemMetrics = GetSystemMetrics(11);
  SendDlgItemMessageW(hDlg, 12297, 0x195u, SystemMetrics + 4, 0LL);
  v11 = GetDlgItem(hDlg, 12297);
  GetClientRect(v11, &Rect);
  v12 = 4 * GetSystemMetrics(12) + 48;
  v13 = GetSystemMetrics(46);
  v14 = v13 + v12 + 2 * v13;
  v15 = GetSystemMetrics(3);
  SetWindowPos(v11, 0LL, 0, 0, Rect.right, v14 + v15, 0x16u);
  v16 = GetDlgItem(hDlg, 12290);
  SHAutoComplete(v16, 0);
  return sub_1801B5F80(a2);
}
