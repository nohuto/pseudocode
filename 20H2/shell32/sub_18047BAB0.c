/*
 * XREFs of sub_18047BAB0 @ 0x18047BAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047BAB0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)(a1 + 24);
  sub_1800444F8((__int64 *)(a1 + 24));
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    *v3 = a3;
  }
  return 0LL;
}
