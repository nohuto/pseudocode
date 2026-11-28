/*
 * XREFs of sub_1802A6730 @ 0x1802A6730
 * Callers:
 *     sub_180131680 @ 0x180131680 (sub_180131680.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A6814 @ 0x1802A6814 (sub_1802A6814.c)
 *     sub_1802A7B20 @ 0x1802A7B20 (sub_1802A7B20.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A6730(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( !a2
    || (v4 = sub_1802A7B20(0LL, &stru_18060E7B8, &v7), v4 >= 0)
    && (v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v7), v4 >= 0) )
  {
    v6 = 0;
    v4 = sub_1802A6814(a1, a2, &v6);
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, v7, v6);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
