/*
 * XREFs of sub_18038EBE0 @ 0x18038EBE0
 * Callers:
 *     sub_1800EA550 @ 0x1800EA550 (sub_1800EA550.c)
 *     sub_18038EA60 @ 0x18038EA60 (sub_18038EA60.c)
 *     sub_18038EB20 @ 0x18038EB20 (sub_18038EB20.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038EBE0(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800444F8(a1 + 3);
  sub_1800444F8(a1 + 1);
  v2 = a1[2];
  a1[2] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98(a1);
  return 1LL;
}
