/*
 * XREFs of sub_1804299B0 @ 0x1804299B0
 * Callers:
 *     sub_1801370D0 @ 0x1801370D0 (sub_1801370D0.c)
 *     sub_180429AC4 @ 0x180429AC4 (sub_180429AC4.c)
 * Callees:
 *     sub_180429570 @ 0x180429570 (sub_180429570.c)
 */

__int64 __fastcall sub_1804299B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180429570((__int64 *)a1);
  return v1;
}
