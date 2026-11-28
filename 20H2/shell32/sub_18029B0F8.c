/*
 * XREFs of sub_18029B0F8 @ 0x18029B0F8
 * Callers:
 *     sub_18029AF38 @ 0x18029AF38 (sub_18029AF38.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180034060 @ 0x180034060 (sub_180034060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029B0F8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  *a5 = 0LL;
  v8 = 0LL;
  v6 = sub_180034060((__int64)&xmmword_1805F3AC8, 0LL, (__int64)&stru_1805F3BD0, (__int64)&v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v8 + 328LL))(
           v8,
           a3,
           a3,
           32LL,
           1,
           1);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 152LL))(v8, 1LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805F3BD0, a5);
    }
  }
  sub_180005630(&v8);
  return (unsigned int)v6;
}
