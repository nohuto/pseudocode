/*
 * XREFs of sub_180019100 @ 0x180019100
 * Callers:
 *     sub_180018FD0 @ 0x180018FD0 (sub_180018FD0.c)
 *     sub_1801393E0 @ 0x1801393E0 (sub_1801393E0.c)
 *     sub_1801393F0 @ 0x1801393F0 (sub_1801393F0.c)
 *     sub_180139400 @ 0x180139400 (sub_180139400.c)
 *     sub_180139410 @ 0x180139410 (sub_180139410.c)
 *     sub_180139420 @ 0x180139420 (sub_180139420.c)
 * Callees:
 *     sub_180019130 @ 0x180019130 (sub_180019130.c)
 */

__int64 __fastcall sub_180019100(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    sub_180019130((LPVOID)a1);
  return v1;
}
