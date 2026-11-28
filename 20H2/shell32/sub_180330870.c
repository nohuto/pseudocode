/*
 * XREFs of sub_180330870 @ 0x180330870
 * Callers:
 *     sub_180333B60 @ 0x180333B60 (sub_180333B60.c)
 *     sub_180334784 @ 0x180334784 (sub_180334784.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180330870(__int64 a1, LPARAM a2)
{
  HWND v2; // rcx
  int v3; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(HWND *)(a1 + 352);
  lParam = a2;
  v3 = SendMessageW(v2, 0xD7u, 0LL, (LPARAM)&lParam) - 1;
  result = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)v3;
  return result;
}
