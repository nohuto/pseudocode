/*
 * XREFs of sub_18020EF38 @ 0x18020EF38
 * Callers:
 *     sub_18020F130 @ 0x18020F130 (sub_18020F130.c)
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 *     sub_1802113C2 @ 0x1802113C2 (sub_1802113C2.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020EF38(__int64 *a1)
{
  __int64 v2; // rcx

  *a1 = (__int64)&off_1805B2DF8;
  sub_1800444F8(a1 + 23);
  v2 = a1[13];
  a1[13] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_18020EE04(a1);
}
