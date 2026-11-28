/*
 * XREFs of sub_18031D5E0 @ 0x18031D5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18031EA98 @ 0x18031EA98 (sub_18031EA98.c)
 *     sub_18031EF6C @ 0x18031EF6C (sub_18031EF6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031D5E0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    v5 = 0LL;
    v3 = sub_18031EF6C(*(_QWORD *)(a1 + 40), a2, &v5);
    if ( v3 >= 0 )
      v3 = sub_18031EA98(a1 - 24, v5, 1LL);
    sub_1800E2310(&v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
