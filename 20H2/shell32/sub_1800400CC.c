/*
 * XREFs of sub_1800400CC @ 0x1800400CC
 * Callers:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_1800B8368 @ 0x1800B8368 (sub_1800B8368.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800400CC(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 16);
  result = 0;
  if ( !v1 || *(int *)(v1 + 320) < 2 )
    return 1;
  return result;
}
