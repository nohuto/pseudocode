/*
 * XREFs of NtfsAcquirePagingResourceShared @ 0x1C000F4A0
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0009420 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C00280D0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004B124 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsMdlReadA @ 0x1C00FEA00 (NtfsMdlReadA.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0105860 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsScanEntireBitmap @ 0x1C018DD84 (NtfsScanEntireBitmap.c)
 *     NtfsCompleteMdl @ 0x1C01F9B7C (NtfsCompleteMdl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020C62C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // bl
  __int64 v4; // rdi
  BOOLEAN result; // al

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
  while ( (*(_DWORD *)(v4 + 16) & 0x200) == 0
       || a1
       && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
       || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 2168LL)) )
  {
    if ( v3 )
      return v3;
LABEL_6:
    result = ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 112), a3);
    v3 = result;
    if ( !result )
      return result;
  }
  if ( v3 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 112));
    v3 = 0;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 96) + 9712LL), Executive, 0, 0, 0LL);
    goto LABEL_6;
  }
  return v3;
}
