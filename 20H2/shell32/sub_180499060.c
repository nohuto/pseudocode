/*
 * XREFs of sub_180499060 @ 0x180499060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031BAC @ 0x180031BAC (sub_180031BAC.c)
 *     sub_180031DD8 @ 0x180031DD8 (sub_180031DD8.c)
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804996F8 @ 0x1804996F8 (sub_1804996F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180499060(__int64 a1, __int64 a2)
{
  int v4; // edi
  void *v5; // rcx
  __int64 (__fastcall **v7)(); // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  int v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  _BYTE v12[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h]
  char v15[44]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[548]; // [rsp+9Ch] [rbp-64h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v4 = sub_1800322E0(a1);
    if ( v4 >= 0 )
    {
      v7 = &off_18058AAA8;
      v8 = 1;
      v9 = a1;
      v10 = 64;
      v11 = -1LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
      v13 = 0;
      pv = 0LL;
      while ( (int)sub_180031BAC((__int64)&v7, (__int64)v12, v15) >= 0 )
        sub_1804996F8(a1, v16, a2);
      v5 = pv;
      pv = 0LL;
      CoTaskMemFree(v5);
      sub_180031DD8(&v7);
    }
  }
  return (unsigned int)v4;
}
