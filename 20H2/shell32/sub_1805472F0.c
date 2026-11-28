/*
 * XREFs of sub_1805472F0 @ 0x1805472F0
 * Callers:
 *     sub_18054A650 @ 0x18054A650 (sub_18054A650.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 */

__int64 __fastcall sub_1805472F0(HWND a1)
{
  LRESULT v1; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[4]; // [rsp+24h] [rbp-14h] BYREF

  v3 = 0;
  v1 = SendMessageW(a1, 0x431u, 0LL, 0LL);
  if ( v1 )
    sub_18055AEAC(v1, &v3, v4);
  return v3;
}
