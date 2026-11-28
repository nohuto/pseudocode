/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C001B460
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckForSection @ 0x1C01BEB0C (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C01D6178 (NtfsWriteUsnReason.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01E09F0 (NtfsSetReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C01FF2F8 (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r13d
  __int64 v7; // r14
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  char v11; // di
  BOOLEAN v12; // dl
  __int64 v13; // rcx
  unsigned __int8 v14; // bl
  __int64 v16; // rbx
  BOOLEAN v17; // di
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // [rsp+30h] [rbp-48h]
  _QWORD *v27; // [rsp+38h] [rbp-40h]
  BOOLEAN v28; // [rsp+80h] [rbp+8h]

  v4 = a4 & 2;
  v26 = v4;
  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v28 = 1;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
LABEL_2:
    v28 = 0;
  else
    v28 = 1;
LABEL_3:
  v7 = *(_QWORD *)(a1 + 56);
  v27 = (_QWORD *)(a1 + 40);
  v8 = (__int64 *)(a1 + 40);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      v23 = *v8;
      if ( *(_WORD *)v10 != 1794 )
        v23 = *(_QWORD *)(v10 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      v24 = (_QWORD *)(a1 + 40);
      v25 = 2LL;
      do
      {
        if ( *v24 == v10 )
          *v24 = 0LL;
        ++v24;
        --v25;
      }
      while ( v25 );
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    NtfsUnlockFsRtlHeader(a1, v7);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v11 = 0;
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 104) )
      goto LABEL_10;
    v16 = 0LL;
    v17 = 0;
    if ( *(_WORD *)a2 == 1794 )
    {
      v16 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v16 = *(_QWORD *)(a2 + 168);
    }
    while ( (*(_DWORD *)(v16 + 16) & 0x200) != 0
         && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 88) + 2152LL)) )
    {
      if ( v17 )
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 104));
      if ( !v28 )
      {
LABEL_35:
        if ( !v4 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902020LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902020LL);
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_34:
      v17 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 104), v28);
      if ( !v17 )
        goto LABEL_35;
    }
    if ( !v17 )
      goto LABEL_34;
    v4 = v26;
    v18 = (_QWORD *)(a1 + 40);
    v19 = 0LL;
    while ( *v18 && *v18 != a2 )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v18;
      if ( (unsigned int)v19 >= 2 )
        goto LABEL_43;
    }
    *(_QWORD *)(a1 + 8 * v19 + 40) = a2;
LABEL_43:
    v11 = 1;
LABEL_10:
    if ( (a4 & 0x10) == 0 )
    {
      v14 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
      if ( v14 )
        goto LABEL_18;
      goto LABEL_47;
    }
    if ( (a4 & 2) != 0 )
      goto LABEL_12;
    if ( (a4 & 4) != 0 )
    {
      v12 = 1;
    }
    else if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v12 = 1;
    }
    else
    {
LABEL_12:
      v12 = 0;
    }
    if ( *(_WORD *)a2 == 1794 )
      v13 = a2;
    else
      v13 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), v12) )
    {
      if ( (a4 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902493LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902495LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902495LL);
      }
      v14 = 0;
LABEL_47:
      if ( v11 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v20 = a2;
        else
          v20 = *(_QWORD *)(a2 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 104));
        v21 = v27;
        v22 = 2LL;
        do
        {
          if ( *v21 == a2 )
            *v21 = 0LL;
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      return v14;
    }
    if ( *(_QWORD *)(a2 + 72) )
      ++*(_WORD *)(a2 + 32);
LABEL_18:
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 && !v11 && *(_QWORD *)(a2 + 104) )
    {
      NtfsReleaseFcbEx(a1, a2, 0LL);
      continue;
    }
    return 1;
  }
}
