/*
 * XREFs of sub_1C000C130 @ 0x1C000C130
 * Callers:
 *     sub_1C000C110 @ 0x1C000C110 (sub_1C000C110.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

__int64 __fastcall sub_1C000C130(_QWORD *a1)
{
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000C1A0(a1[75], 4, 9, 64, (__int64)&unk_1C001E188, *a1);
  return PoFxReportDevicePoweredOn(a1[78]);
}
