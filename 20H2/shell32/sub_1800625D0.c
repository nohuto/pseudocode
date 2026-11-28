/*
 * XREFs of sub_1800625D0 @ 0x1800625D0
 * Callers:
 *     sub_1800624F8 @ 0x1800624F8 (sub_1800624F8.c)
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1800A0950 @ 0x1800A0950 (sub_1800A0950.c)
 *     sub_1800B3F24 @ 0x1800B3F24 (sub_1800B3F24.c)
 *     sub_1800CE200 @ 0x1800CE200 (sub_1800CE200.c)
 *     sub_1801C3A6C @ 0x1801C3A6C (sub_1801C3A6C.c)
 *     sub_1801C3FF4 @ 0x1801C3FF4 (sub_1801C3FF4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char sub_1800625D0()
{
  char v0; // bl

  v0 = 0;
  if ( byte_1806D6848 )
    return 1;
  if ( qword_1806D9EA8 ? qword_1806D9EA8() : 0 )
    return 1;
  return v0;
}
