/*
 * XREFs of sub_18043C170 @ 0x18043C170
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043C170(__int64 a1, __int64 a2)
{
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  sub_1800444F8((__int64 *)(a1 + 536));
  *(_QWORD *)(a1 + 536) = a2;
  return 0LL;
}
