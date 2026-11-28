/*
 * XREFs of NtfsAcquirePagingResourceShared @ 0x1C0018800
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C001D360 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0025D80 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C00484A4 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsScanEntireBitmap @ 0x1C00C09F0 (NtfsScanEntireBitmap.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0127B80 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsMdlReadA @ 0x1C0129220 (NtfsMdlReadA.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsCompleteMdl @ 0x1C01D0A4C (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquirePagingResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // bl
  __int64 v4; // rdi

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
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 2160LL)) )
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
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 96) + 9488LL), Executive, 0, 0, 0LL);
LABEL_6:
    v3 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 112), a3);
  }
  while ( v3 );
  return v3;
}
