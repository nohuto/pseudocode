/*
 * XREFs of sub_1802B3900 @ 0x1802B3900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 */

__int64 __fastcall sub_1802B3900(__int64 a1)
{
  __int64 result; // rax
  const WCHAR *v2; // rbx
  __int64 v3; // [rsp+28h] [rbp-30h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  result = 0LL;
  v2 = (const WCHAR *)(a1 + 64);
  if ( *(_WORD *)(a1 + 64) )
  {
    sub_1800C09A0(*(IUnknown **)(a1 - 8), &phwnd);
    return sub_180269630(0LL, phwnd, v2, 0LL, 1, v3, 3);
  }
  return result;
}
