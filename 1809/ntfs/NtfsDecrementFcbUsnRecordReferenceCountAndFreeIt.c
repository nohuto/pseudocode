/*
 * XREFs of NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001C048
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteUsnWorker @ 0x1C024A1B0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x1C025AA44 (FsLibRangeTrackUninitialize.c)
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
