/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01A2CF0
 * Callers:
 *     PplCreateLookasideList @ 0x1C01A2980 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
