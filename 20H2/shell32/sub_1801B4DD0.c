/*
 * XREFs of sub_1801B4DD0 @ 0x1801B4DD0
 * Callers:
 *     sub_18042CF30 @ 0x18042CF30 (sub_18042CF30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_1801B4DD0(HWND a1, _DWORD *a2)
{
  LRESULT result; // rax
  int lParam; // [rsp+20h] [rbp-18h] BYREF
  unsigned int lParam_4; // [rsp+24h] [rbp-14h]

  result = SendMessageW(a1, 0x1029u, 0LL, (LPARAM)&lParam);
  if ( (_DWORD)result )
  {
    *a2 += lParam;
    result = lParam_4;
    a2[1] += lParam_4;
  }
  return result;
}
