/*
 * XREFs of sub_1804C02C0 @ 0x1804C02C0
 * Callers:
 *     sub_180138850 @ 0x180138850 (sub_180138850.c)
 *     sub_1804BECB8 @ 0x1804BECB8 (sub_1804BECB8.c)
 * Callees:
 *     sub_1804BE660 @ 0x1804BE660 (sub_1804BE660.c)
 */

__int64 __fastcall sub_1804C02C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804BE660((__int64 *)a1, 1);
  return v1;
}
