/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01BCF70
 * Callers:
 *     PplCreateLookasideList @ 0x1C00A4B1C (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
