/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01BD4B0
 * Callers:
 *     PplCreateLookasideList @ 0x1C00A344C (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01BD408 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
