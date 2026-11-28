/*
 * XREFs of sub_18054DD10 @ 0x18054DD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

__int64 __fastcall sub_18054DD10(__int64 a1, void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    LOBYTE(v2) = (unsigned int)sub_18054B344(a1, a2, 0x10000000u, 0LL, 0LL) == 0;
  return v2;
}
