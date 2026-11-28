/*
 * XREFs of sub_180330640 @ 0x180330640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180330640(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 56);
  sub_1800444F8((__int64 *)(a1 + 56));
  if ( a2 )
  {
    *v2 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return 0LL;
}
