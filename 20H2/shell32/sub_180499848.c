/*
 * XREFs of sub_180499848 @ 0x180499848
 * Callers:
 *     sub_180498B80 @ 0x180498B80 (sub_180498B80.c)
 *     sub_180498CB0 @ 0x180498CB0 (sub_180498CB0.c)
 * Callees:
 *     sub_180031BAC @ 0x180031BAC (sub_180031BAC.c)
 *     sub_180031DD8 @ 0x180031DD8 (sub_180031DD8.c)
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180499848(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // r15d
  __int64 v7; // rdi
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 (__fastcall **v11)(); // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  int v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _BYTE v16[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v6 = sub_1800322E0(a1);
  if ( v6 >= 0 )
  {
    v11 = &off_18058AAA8;
    v12 = 1;
    v13 = a1;
    v14 = 64;
    v15 = -1LL;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    v7 = 0LL;
    v8 = 0LL;
    v18 = 0;
    pv = 0LL;
    while ( (int)sub_180031BAC((__int64)&v11, (__int64)v16, 0LL) >= 0 )
    {
      ++v7;
      v8 += v17;
    }
    if ( a2 )
      *a2 = v7;
    if ( a3 )
      *a3 = v8;
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    sub_180031DD8(&v11);
  }
  return (unsigned int)v6;
}
