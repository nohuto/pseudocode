/*
 * XREFs of sub_18029B638 @ 0x18029B638
 * Callers:
 *     sub_18029B998 @ 0x18029B998 (sub_18029B998.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029B638(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = (**a2)(a2, &unk_18062F110, &v5);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
           v5,
           1LL,
           &stru_1805F3BD0,
           &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 280LL))(v4, 0LL);
    sub_180005630(&v4);
  }
  sub_1800E2310(&v5);
  return (unsigned int)v2;
}
