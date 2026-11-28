/*
 * XREFs of NtfsAcquirePagingShared @ 0x1C00AE998
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00126F0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C00243A0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0047FDC (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsFastQueryStdInfo @ 0x1C00CC8B0 (NtfsFastQueryStdInfo.c)
 *     NtfsCopyWriteA @ 0x1C00CE930 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00CF470 (NtfsCopyReadA.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsMdlReadA @ 0x1C00E4D60 (NtfsMdlReadA.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0107780 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x1C00312C4 (NtfsReleasePagingRefCount.c)
 */

char __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  signed __int32 v12; // r14d
  signed __int32 v13; // r8d
  signed __int32 v14; // eax
  BOOLEAN v15; // al
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int32 v18; // eax
  struct _ERESOURCE *v19; // rcx
  _DWORD *v20; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v6 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v6 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2152LL)) )
    {
      if ( v4 )
        break;
    }
    else
    {
      if ( v4 )
      {
        if ( v5 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
            v10 = *(_DWORD **)(a1 + 168);
          else
            v10 = 0LL;
          NtfsReleasePagingRefCount(v10, *(_QWORD *)(v6 + 104));
          v5 = 0;
        }
        else
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
        }
        v4 = 0;
      }
      if ( !a3 )
        break;
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 9480LL), Executive, 0, 0, 0LL);
    }
    if ( a4 )
    {
      v11 = *(_QWORD *)(v6 + 104);
      if ( *(_QWORD *)(v6 + 112) == v11 + 240 )
      {
        v12 = *(_DWORD *)(v11 + 344);
        if ( v12 )
        {
          if ( !ExGetExclusiveWaiterCount(*(PERESOURCE *)(v6 + 112)) )
          {
            do
            {
              v13 = v12;
              v14 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 344LL),
                      v12 + 1,
                      v12);
              v12 = v14;
            }
            while ( v14 != v13 && v14 );
            if ( v14 )
            {
              v5 = 1;
              v4 = 1;
            }
          }
        }
      }
    }
    if ( !v5 )
    {
      v15 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 112), a3);
      v4 = v15;
      if ( a4 )
      {
        if ( !v15 )
          break;
        v16 = *(_QWORD *)(v6 + 104);
        v17 = *(_QWORD *)(v6 + 112);
        if ( v17 == v16 + 240 && *(_DWORD *)(v17 + 64) > 1u )
        {
          v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 344), 1u);
          v19 = *(struct _ERESOURCE **)(v6 + 112);
          if ( v18 )
            ExReleaseResourceLite(v19);
          else
            ExSetResourceOwnerPointer(v19, (PVOID)((unsigned __int64)v19 | 3));
          v5 = 1;
        }
      }
    }
  }
  while ( v4 );
  if ( a4 )
  {
    *a4 = v5;
    if ( v5 )
    {
      v20 = *(_DWORD **)(a1 + 168);
      if ( v20 )
      {
        if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
          *v20 |= 0x10000u;
      }
    }
  }
  return v4;
}
