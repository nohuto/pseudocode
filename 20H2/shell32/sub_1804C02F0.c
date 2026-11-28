/*
 * XREFs of sub_1804C02F0 @ 0x1804C02F0
 * Callers:
 *     sub_180138860 @ 0x180138860 (sub_180138860.c)
 *     sub_180138870 @ 0x180138870 (sub_180138870.c)
 *     sub_180138880 @ 0x180138880 (sub_180138880.c)
 *     sub_1804C1400 @ 0x1804C1400 (sub_1804C1400.c)
 *     sub_1804C1580 @ 0x1804C1580 (sub_1804C1580.c)
 * Callees:
 *     sub_1804BE6B8 @ 0x1804BE6B8 (sub_1804BE6B8.c)
 */

__int64 __fastcall sub_1804C02F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1804BE6B8((LPVOID)a1, 1);
  return v1;
}
