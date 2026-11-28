/*
 * XREFs of sub_1804F08EC @ 0x1804F08EC
 * Callers:
 *     sub_1804F0950 @ 0x1804F0950 (sub_1804F0950.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F08EC(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805CE420;
  a1[1] = off_1805CE400;
  a1[2] = off_1805CE3D0;
  sub_1800444F8(a1 + 9);
  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_180019FB0((__int64)a1);
}
