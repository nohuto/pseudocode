/*
 * XREFs of sub_1803DB124 @ 0x1803DB124
 * Callers:
 *     sub_1803DF250 @ 0x1803DF250 (sub_1803DF250.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180356D98 @ 0x180356D98 (sub_180356D98.c)
 *     sub_1803D9410 @ 0x1803D9410 (sub_1803D9410.c)
 */

__int64 __fastcall sub_1803DB124(_QWORD *a1, __int64 *a2)
{
  int v3; // edi
  __int64 (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = sub_180356D98(a1, (__int64 *)&v5);
  if ( v3 >= 0 )
  {
    if ( v5 )
      v3 = sub_1803D9410(&v5, a2);
    else
      v3 = -2147467259;
  }
  sub_18001D3AC((__int64 *)&v5);
  return (unsigned int)v3;
}
