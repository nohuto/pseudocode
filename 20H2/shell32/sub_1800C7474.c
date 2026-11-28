/*
 * XREFs of sub_1800C7474 @ 0x1800C7474
 * Callers:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_1800C4D68 @ 0x1800C4D68 (sub_1800C4D68.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C7474(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[6];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    sub_180071A98(a1 + 6);
  }
  return sub_1800444F8(a1);
}
