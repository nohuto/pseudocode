/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C0017280
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01CAB5C (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckForSection @ 0x1C01DCAEC (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0202930 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0202CFC (NtfsSetReparsePointEx.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // r12d
  __int64 v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // di
  BOOLEAN v13; // dl
  __int64 v14; // rcx
  unsigned __int8 v15; // bl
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
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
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
      if ( *(_WORD *)v11 == 1794 )
        v22 = *v9;
      else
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
  v12 = 0;
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 112) )
      goto LABEL_10;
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
         && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2152LL)) )
    {
      if ( v18 )
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      if ( !v24 )
      {
LABEL_35:
        if ( !v7 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902090LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902090LL);
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 9480LL), Executive, 0, 0, 0LL);
LABEL_34:
      v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), v24);
      if ( !v18 )
        goto LABEL_35;
    }
    if ( !v18 )
      goto LABEL_34;
    v19 = 0LL;
    v20 = (_QWORD *)(a1 + 40);
    while ( *v20 && *v20 != a2 )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v20;
      if ( (unsigned int)v19 >= 2 )
        goto LABEL_43;
    }
    *(_QWORD *)(a1 + 8 * v19 + 40) = a2;
LABEL_43:
    v12 = 1;
LABEL_10:
    if ( (a4 & 0x10) == 0 )
    {
      v15 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
      if ( v15 )
        goto LABEL_18;
      goto LABEL_46;
    }
    if ( (a4 & 2) != 0 )
      goto LABEL_12;
    if ( (a4 & 4) != 0 )
    {
      v13 = 1;
    }
    else if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v13 = 1;
    }
    else
    {
LABEL_12:
      v13 = 0;
    }
    if ( *(_WORD *)a2 == 1794 )
      v14 = a2;
    else
      v14 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), v13) )
    {
      if ( (a4 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902563LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902565LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902565LL);
      }
      v15 = 0;
LABEL_46:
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
      return v15;
    }
    if ( *(_QWORD *)(a2 + 80) )
      ++*(_WORD *)(a2 + 32);
LABEL_18:
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 && !v12 && *(_QWORD *)(a2 + 112) )
    {
      NtfsReleaseFcbEx(a1, a2, 0);
      continue;
    }
    return 1;
  }
}
