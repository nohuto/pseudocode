/*
 * XREFs of sub_1C000F930 @ 0x1C000F930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

__int64 __fastcall sub_1C000F930(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000C1A0(*(_QWORD *)(v1 + 600), 4, 9, 65, (__int64)&unk_1C001E188, *(_QWORD *)v1);
  _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1976), 0, 1);
  *(_DWORD *)(v1 + 1680) |= 0x800u;
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(v1 + 624));
  return 2013LL;
}
