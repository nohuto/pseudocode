/*
 * XREFs of NtfsAcquirePagingResourceShared @ 0x1C00156A4
 * Callers:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C001FC10 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C00226A0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0043F64 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00B3F40 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsMdlReadA @ 0x1C01139B0 (NtfsMdlReadA.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // di
  __int64 v4; // rbx

  v3 = 0;
  v4 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v4 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v4 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 88) + 2152LL)) )
    {
      if ( v3 )
        return v3;
      goto LABEL_6;
    }
    if ( v3 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 104));
      v3 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_6:
    v3 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 104), a3);
  }
  while ( v3 );
  return v3;
}
