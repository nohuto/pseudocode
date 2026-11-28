/*
 * XREFs of sub_1802CB5D0 @ 0x1802CB5D0
 * Callers:
 *     sub_1802CB6B0 @ 0x1802CB6B0 (sub_1802CB6B0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CB5D0(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[11];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  else
    sub_180005014(a1[7], (unsigned __int16)word_1806D6900);
  sub_1800444F8(a1 + 7);
  sub_180071A98(a1 + 11);
  sub_180071A98(a1 + 10);
  return 0LL;
}
