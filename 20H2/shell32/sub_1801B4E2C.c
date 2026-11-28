/*
 * XREFs of sub_1801B4E2C @ 0x1801B4E2C
 * Callers:
 *     sub_18042B7C0 @ 0x18042B7C0 (sub_18042B7C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801B4E2C(HWND hWnd, int a2, int a3)
{
  WPARAM v3; // rsi
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-88h] BYREF
  int v8; // [rsp+2Ch] [rbp-7Ch]
  int v9; // [rsp+30h] [rbp-78h]

  v3 = a2;
  result = SendMessageW(hWnd, 0x102Cu, a2, 8LL);
  if ( (_DWORD)result != (a3 & 8) )
  {
    v9 = 8;
    v8 = a3;
    return SendMessageW(hWnd, 0x102Bu, v3, (LPARAM)&lParam);
  }
  return result;
}
