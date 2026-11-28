/*
 * XREFs of sub_180496CE0 @ 0x180496CE0
 * Callers:
 *     sub_180497260 @ 0x180497260 (sub_180497260.c)
 * Callees:
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 */

__int64 __fastcall sub_180496CE0(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( (unsigned int)sub_180497EF0() )
    return **(unsigned int **)(a1 + 576);
  return v2;
}
