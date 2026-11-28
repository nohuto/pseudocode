/*
 * XREFs of sub_1801D72D4 @ 0x1801D72D4
 * Callers:
 *     sub_1801D91D0 @ 0x1801D91D0 (sub_1801D91D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall sub_1801D72D4(__int64 a1, __int64 a2)
{
  int result; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  result = sub_1801D25E0(a1 + 132, &v4);
  if ( result >= 0 )
  {
    v5 = 0LL;
    result = sub_1801C97FC(a2, &stru_18060AA18, &stru_18060E218, &v5);
    if ( result >= 0 )
      result = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2, v4);
    if ( v5 )
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
