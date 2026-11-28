/*
 * XREFs of sub_1C000FAD0 @ 0x1C000FAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

void __fastcall sub_1C000FAD0(__int64 a1)
{
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000C1A0(*(_QWORD *)(a1 + 600), 4, 9, 45, (__int64)&unk_1C001E188, *(_QWORD *)a1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1976), 1, 0) )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000C1A0(*(_QWORD *)(a1 + 600), 4, 9, 46, (__int64)&unk_1C001E188, *(_QWORD *)a1);
    PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 624));
  }
  else
  {
    sub_1C000AF70((char *)(a1 + 632), 2019);
  }
}
