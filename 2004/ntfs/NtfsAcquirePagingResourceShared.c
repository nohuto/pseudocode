/*
 * XREFs of NtfsAcquirePagingResourceShared @ 0x1C0023AC8
 * Callers:
 *     NtfsAcquireScbForReadAhead @ 0x1C0011B90 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0016E50 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004A9C4 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F9330 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F9F20 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsMdlReadA @ 0x1C012E940 (NtfsMdlReadA.c)
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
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
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 2168LL)) )
    {
      if ( v3 )
        return v3;
      goto LABEL_6;
    }
    if ( v3 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 112));
      v3 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_6:
    v3 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 112), a3);
  }
  while ( v3 );
  return v3;
}
