/*
 * XREFs of sub_1805563C4 @ 0x1805563C4
 * Callers:
 *     sub_180556394 @ 0x180556394 (sub_180556394.c)
 *     sub_180556990 @ 0x180556990 (sub_180556990.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1805563C4(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
