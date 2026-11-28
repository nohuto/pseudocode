/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01B96E4
 * Callers:
 *     PplCreateLookasideList @ 0x1C00B77A0 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
