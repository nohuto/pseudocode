/*
 * XREFs of sub_18026DD84 @ 0x18026DD84
 * Callers:
 *     sub_18026E110 @ 0x18026E110 (sub_18026E110.c)
 *     sub_180452230 @ 0x180452230 (sub_180452230.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180034060 @ 0x180034060 (sub_180034060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026DD84(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  int v8; // edi
  __int64 v9; // rax
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v12 = -1;
  v8 = sub_180034060((__int64)&unk_1806020C0, 0LL, (__int64)&stru_1805F3BD0, (__int64)&v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)v11 + 328LL))(
           v11,
           (unsigned int)a2,
           HIDWORD(a2),
           a3,
           1,
           1);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             0xFFFFFFFFLL,
             a1,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a4 = v9;
      }
    }
  }
  sub_180005630(&v11);
  return (unsigned int)v8;
}
