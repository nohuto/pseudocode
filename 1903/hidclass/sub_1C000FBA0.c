/*
 * XREFs of sub_1C000FBA0 @ 0x1C000FBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

void __fastcall sub_1C000FBA0(__int64 a1)
{
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000C1A0(*(_QWORD *)(a1 + 600), 4, 9, 44, (__int64)&unk_1C001E188, *(_QWORD *)a1);
  sub_1C000AF70((char *)(a1 + 632), 2023);
}
