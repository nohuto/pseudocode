/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01B28AC
 * Callers:
 *     PplCreateLookasideList @ 0x1C01B24E4 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
