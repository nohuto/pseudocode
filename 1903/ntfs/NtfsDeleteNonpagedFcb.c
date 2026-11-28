/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1C014D344
 * Callers:
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C0179E00 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  struct _NPAGED_LOOKASIDE_LIST *v2; // rcx

  ExReinitializeResourceLite((PERESOURCE)(Entry + 64));
  if ( *(_WORD *)Entry == 1861 )
  {
    v2 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedIndexLookasideList;
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(Entry + 240));
    v2 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedDataLookasideList;
  }
  ExFreeToNPagedLookasideList(v2, Entry);
}
