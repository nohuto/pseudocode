/*
 * XREFs of sub_1804C1A80 @ 0x1804C1A80
 * Callers:
 *     sub_1801388E0 @ 0x1801388E0 (sub_1801388E0.c)
 *     sub_1801388F0 @ 0x1801388F0 (sub_1801388F0.c)
 *     sub_180138900 @ 0x180138900 (sub_180138900.c)
 *     sub_180138910 @ 0x180138910 (sub_180138910.c)
 *     sub_1804C2660 @ 0x1804C2660 (sub_1804C2660.c)
 * Callees:
 *     sub_1804C1650 @ 0x1804C1650 (sub_1804C1650.c)
 */

__int64 __fastcall sub_1804C1A80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1804C1650((LPVOID)a1);
  return v1;
}
