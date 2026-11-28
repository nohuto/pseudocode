/*
 * XREFs of sub_18029AF38 @ 0x18029AF38
 * Callers:
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 *     sub_18029B1FC @ 0x18029B1FC (sub_18029B1FC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029AD0C @ 0x18029AD0C (sub_18029AD0C.c)
 *     sub_18029B080 @ 0x18029B080 (sub_18029B080.c)
 *     sub_18029B0F8 @ 0x18029B0F8 (sub_18029B0F8.c)
 *     sub_18029B614 @ 0x18029B614 (sub_18029B614.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029AF38(__int64 a1, int a2, char a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  int v10; // r9d
  int v11; // eax
  int v12; // eax
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  void *ppvObj; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppvObj = 0LL;
  v7 = SHGetImageList(a2, &stru_1805F3270, &ppvObj);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, unsigned int *, _BYTE *))(*(_QWORD *)ppvObj + 128LL))(ppvObj, &v14, v17);
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      if ( a3 )
      {
        v11 = sub_18029B0F8(v9, v8, v14, v10, (__int64)&v15);
      }
      else
      {
        v12 = sub_18029B614(a1, v14);
        v11 = sub_18029B080(a1, (int)a1 + 80, v14, v12);
      }
      v7 = v11;
      if ( v11 >= 0 )
        v7 = sub_18029AD0C(a1, v14, (__int64)ppvObj, v15, (__int64)&stru_1805F3270, a5);
      sub_180005630(&v15);
    }
  }
  sub_1800E2310((__int64 *)&ppvObj);
  return (unsigned int)v7;
}
