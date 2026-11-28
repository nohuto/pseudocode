/*
 * XREFs of sub_1C001C070 @ 0x1C001C070
 * Callers:
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

__int64 __fastcall sub_1C001C070(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 624) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1976), 1, 0) )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000C1A0(*(_QWORD *)(a1 + 600), 4, 9, 63, (__int64)&unk_1C001E188, *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 624));
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 624));
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  return result;
}
