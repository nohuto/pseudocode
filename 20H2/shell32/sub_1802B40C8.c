/*
 * XREFs of sub_1802B40C8 @ 0x1802B40C8
 * Callers:
 *     sub_1802B4000 @ 0x1802B4000 (sub_1802B4000.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_1802B40C8(__int64 a1)
{
  HWND DlgItem; // rax
  HWND v3; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax
  HWND v7; // rax
  _DWORD v9[4]; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[56]; // [rsp+40h] [rbp-2B8h] BYREF
  _WORD v11[280]; // [rsp+B0h] [rbp-248h] BYREF

  v9[0] = 560;
  if ( (int)SKGetValueW(2LL, L"MyComputer\\backuppath", 0LL, 0LL, v11, v9) < 0 )
  {
    DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14418);
    DestroyWindow(DlgItem);
    v3 = GetDlgItem(*(HWND *)(a1 + 128), 14424);
    DestroyWindow(v3);
    v4 = GetDlgItem(*(HWND *)(a1 + 128), 14421);
    DestroyWindow(v4);
    v5 = GetDlgItem(*(HWND *)(a1 + 128), 14423);
    DestroyWindow(v5);
  }
  v9[0] = 560;
  if ( (int)SKGetValueW(2LL, L"MyComputer\\defragpath", 0LL, 0LL, v11, v9) < 0 || !v11[0] )
  {
    LoadStringW(hInstance, 0x246Au, Buffer, 50);
    SetDlgItemTextW(*(HWND *)(a1 + 128), 14422, Buffer);
    v6 = GetDlgItem(*(HWND *)(a1 + 128), 14420);
    EnableWindow(v6, 0);
  }
  v7 = GetDlgItem(*(HWND *)(a1 + 128), 14416);
  return SendMessageW(v7, 0x160Cu, 0LL, 1LL);
}
