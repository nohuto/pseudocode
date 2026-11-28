/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C001EB60
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtfsCreateOrGetObjectId @ 0x1C010178C (NtfsCreateOrGetObjectId.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C0121710 (NtfsOpenSubdirectory.c)
 *     NtfsFindPrefix @ 0x1C0121BE0 (NtfsFindPrefix.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0125AB0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     NtfsSetReparsePoint @ 0x1C0157020 (NtfsSetReparsePoint.c)
 *     NtfsCheckForSection @ 0x1C01EF42C (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0204E8C (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C0209D98 (NtfsWriteUsnReason.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0214CBC (NtfsSetReparsePointEx.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021E944 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // r12d
  __int64 v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // di
  unsigned __int8 v13; // bl
  BOOLEAN v15; // dl
  __int64 v16; // rcx
  __int64 v17; // rbx
  BOOLEAN v18; // di
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  BOOLEAN v24; // [rsp+88h] [rbp+20h]

  v7 = a4 & 2;
  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v24 = 1;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
LABEL_2:
    v24 = 0;
  else
    v24 = 1;
LABEL_3:
  v8 = *(_QWORD *)(a1 + 56);
  v9 = (__int64 *)(a1 + 40);
  v10 = 2LL;
  do
  {
    v11 = *v9;
    if ( *v9 )
    {
      v22 = *v9;
      if ( *(_WORD *)v11 != 1794 )
        v22 = *(_QWORD *)(v11 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
      if ( *(_QWORD *)(a1 + 40) == v11 )
        *(_QWORD *)(a1 + 40) = 0LL;
      if ( *(_QWORD *)(a1 + 48) == v11 )
        *(_QWORD *)(a1 + 48) = 0LL;
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  if ( v8 )
  {
    NtfsUnlockFsRtlHeader(a1, v8);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    NtfsReleaseRangeInternal(a1 + 64);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v12 = 0;
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 112) )
      goto LABEL_12;
    v17 = 0LL;
    v18 = 0;
    if ( *(_WORD *)a2 == 1794 )
    {
      v17 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v17 = *(_QWORD *)(a2 + 168);
    }
    while ( (*(_DWORD *)(v17 + 16) & 0x200) != 0
         && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2160LL)) )
    {
      if ( v18 )
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      if ( !v24 )
      {
LABEL_33:
        if ( !v7 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902089LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902089LL);
          __debugbreak();
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 9488LL), Executive, 0, 0, 0LL);
LABEL_32:
      v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), v24);
      if ( !v18 )
        goto LABEL_33;
    }
    if ( !v18 )
      goto LABEL_32;
    v19 = 0LL;
    v20 = (_QWORD *)(a1 + 40);
    while ( *v20 && *v20 != a2 )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v20;
      if ( (unsigned int)v19 >= 2 )
        goto LABEL_41;
    }
    *(_QWORD *)(a1 + 8 * v19 + 40) = a2;
LABEL_41:
    v12 = 1;
LABEL_12:
    if ( (a4 & 0x10) == 0 )
    {
      v13 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
      if ( v13 )
        goto LABEL_14;
LABEL_48:
      if ( v12 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v21 = a2;
        else
          v21 = *(_QWORD *)(a2 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
        if ( *(_QWORD *)(a1 + 40) == a2 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == a2 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      return v13;
    }
    if ( (a4 & 2) != 0 )
    {
LABEL_18:
      v15 = 0;
    }
    else if ( (a4 & 4) != 0 )
    {
      v15 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
        goto LABEL_18;
      v15 = 1;
    }
    if ( *(_WORD *)a2 == 1794 )
      v16 = a2;
    else
      v16 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), v15) )
    {
      if ( (a4 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902562LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902564LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902564LL);
        __debugbreak();
      }
      v13 = 0;
      goto LABEL_48;
    }
    if ( *(_QWORD *)(a2 + 80) )
      ++*(_WORD *)(a2 + 32);
LABEL_14:
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 && !v12 && *(_QWORD *)(a2 + 112) )
    {
      NtfsReleaseFcbEx(a1, a2, 0LL);
      continue;
    }
    return 1;
  }
}
