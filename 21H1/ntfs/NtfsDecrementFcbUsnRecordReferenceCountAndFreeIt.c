/*
 * XREFs of NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001BD40
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0133908 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteUsnWorker @ 0x1C0281680 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x1C02918F0 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  --*(_DWORD *)(*a1 + 4);
  v2 = *a1;
  if ( !*(_DWORD *)(v2 + 4) )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( v3 )
    {
      if ( (*(_DWORD *)(v3 + 144) & 1) != 0 )
      {
        FsLibRangeTrackUninitialize(*(_QWORD *)(v2 + 48));
        v2 = *a1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v2 + 48) + 144LL) & 8) == 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v2 + 48), 0);
        v2 = *a1;
      }
    }
    ExFreePoolWithTag((PVOID)v2, 0);
    *a1 = 0LL;
  }
}
