/*
 * XREFs of sub_18001D04C @ 0x18001D04C
 * Callers:
 *     sub_18001CFD4 @ 0x18001CFD4 (sub_18001CFD4.c)
 *     sub_1802003CC @ 0x1802003CC (sub_1802003CC.c)
 *     sub_180219128 @ 0x180219128 (sub_180219128.c)
 *     sub_18025DAA4 @ 0x18025DAA4 (sub_18025DAA4.c)
 *     sub_18025DFC0 @ 0x18025DFC0 (sub_18025DFC0.c)
 *     sub_18025FA30 @ 0x18025FA30 (sub_18025FA30.c)
 *     sub_180261B64 @ 0x180261B64 (sub_180261B64.c)
 *     sub_1802629FC @ 0x1802629FC (sub_1802629FC.c)
 *     sub_180264400 @ 0x180264400 (sub_180264400.c)
 *     sub_1803377F4 @ 0x1803377F4 (sub_1803377F4.c)
 *     sub_180338A70 @ 0x180338A70 (sub_180338A70.c)
 *     sub_180339518 @ 0x180339518 (sub_180339518.c)
 *     sub_18039E550 @ 0x18039E550 (sub_18039E550.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001D04C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
