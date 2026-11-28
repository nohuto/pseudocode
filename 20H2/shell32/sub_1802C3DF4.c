/*
 * XREFs of sub_1802C3DF4 @ 0x1802C3DF4
 * Callers:
 *     sub_1802BDB90 @ 0x1802BDB90 (sub_1802BDB90.c)
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802C3A80 @ 0x1802C3A80 (sub_1802C3A80.c)
 *     sub_1802C9DF4 @ 0x1802C9DF4 (sub_1802C9DF4.c)
 */

__int64 __fastcall sub_1802C3DF4(HWND hWnd, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // ebx
  int v6; // r14d
  int v7; // ebp
  tagRECT v8; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  result = sub_1802C3A80(hWnd, (__int64)a2);
  v5 = 0;
  if ( (_DWORD)result )
  {
    v6 = a2[13];
    v7 = a2[12];
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v8);
    if ( v7 > v8.right )
      v5 = v7 - v8.right;
    result = sub_1802C9DF4(hWnd, v5 - a2[14], v6 - a2[15]);
    a2[14] = v5;
    a2[15] = v6;
  }
  return result;
}
