/*
 * XREFs of sub_180103374 @ 0x180103374
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 * Callees:
 *     sub_180102D64 @ 0x180102D64 (sub_180102D64.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180103374(HWND hWnd)
{
  HWND DlgItem; // rbx
  unsigned __int64 v3; // rax
  WPARAM v4; // rdi
  WCHAR lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  DlgItem = GetDlgItem(hWnd, 12298);
  LODWORD(v3) = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( (v3 & 0x80000000) == 0LL )
  {
    v4 = (int)v3;
    v3 = SendMessageW(DlgItem, 0x149u, (int)v3, 0LL);
    if ( v3 < 0x104 )
    {
      SendMessageW(DlgItem, 0x148u, v4, (LPARAM)lParam);
      LODWORD(v3) = sub_180102D64(hWnd, lParam);
    }
  }
  return v3;
}
