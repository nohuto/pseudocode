/*
 * XREFs of sub_180551690 @ 0x180551690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054E750 @ 0x18054E750 (sub_18054E750.c)
 */

__int64 __fastcall sub_180551690(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( sub_18054E750(a1, a2) )
    --v2;
  return v2;
}
