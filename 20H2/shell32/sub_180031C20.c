/*
 * XREFs of sub_180031C20 @ 0x180031C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031BAC @ 0x180031BAC (sub_180031BAC.c)
 *     sub_180031DD8 @ 0x180031DD8 (sub_180031DD8.c)
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180031C20(__int64 a1)
{
  int v2; // ebx
  void *v3; // rcx
  __int64 (__fastcall **v5)(); // [rsp+20h] [rbp-60h] BYREF
  int v6; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h]
  int v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  _BYTE v10[24]; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v2 = sub_1800322E0();
  if ( v2 >= 0 )
  {
    v5 = &off_18058AAA8;
    v6 = 1;
    v7 = a1;
    v8 = 64;
    v9 = -1LL;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    v11 = 0;
    pv = 0LL;
    v2 = (int)sub_180031BAC((__int64)&v5, (__int64)v10, 0LL) >= 0;
    v3 = pv;
    pv = 0LL;
    CoTaskMemFree(v3);
    sub_180031DD8(&v5);
  }
  return (unsigned int)v2;
}
