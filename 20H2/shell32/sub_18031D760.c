/*
 * XREFs of sub_18031D760 @ 0x18031D760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18031EA98 @ 0x18031EA98 (sub_18031EA98.c)
 *     sub_18031EF6C @ 0x18031EF6C (sub_18031EF6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031D760(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 1;
  if ( *(_DWORD *)(a1 + 96) )
  {
    v8 = 0LL;
    v6 = sub_18031EF6C(a2, a2, &v8);
    if ( v6 >= 0 && (int)sub_18031EA98(a1 - 16, v8, 0LL) >= 0 )
      *a4 = 0;
    sub_1800E2310(&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
