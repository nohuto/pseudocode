/*
 * XREFs of ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1801025E4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801017D0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     EnableOKButtonFromString @ 0x180101FD4 (EnableOKButtonFromString.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall MRUSelChange(HWND hWnd)
{
  HWND DlgItem; // rbx
  int v3; // eax
  WPARAM v4; // rdi
  WCHAR lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  DlgItem = GetDlgItem(hWnd, 12298);
  v3 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( v3 >= 0 )
  {
    v4 = v3;
    if ( (unsigned __int64)SendMessageW(DlgItem, 0x149u, v3, 0LL) < 0x104 )
    {
      SendMessageW(DlgItem, 0x148u, v4, (LPARAM)lParam);
      EnableOKButtonFromString(hWnd, lParam);
    }
  }
}
