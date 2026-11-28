/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1C01F7100
 * Callers:
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C015ADC8 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  __int16 v2; // di
  struct _NPAGED_LOOKASIDE_LIST *v3; // rcx

  ExReinitializeResourceLite((PERESOURCE)(Entry + 64));
  v2 = *(_WORD *)Entry;
  if ( *(_WORD *)Entry != 1861 )
    ExReinitializeResourceLite((PERESOURCE)(Entry + 240));
  v3 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedDataLookasideList;
  if ( v2 == 1861 )
    v3 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedIndexLookasideList;
  ExFreeToNPagedLookasideList(v3, Entry);
}
