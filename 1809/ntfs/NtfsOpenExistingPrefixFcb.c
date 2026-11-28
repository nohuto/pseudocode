/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00C52B0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00066BC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsHandlePagingFile @ 0x1C0006DE0 (NtfsHandlePagingFile.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00AE61C (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C5090 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C5BA0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateScbFromMemory @ 0x1C011EA50 (NtfsUpdateScbFromMemory.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsCheckValidFileAccess @ 0x1C012F35C (NtfsCheckValidFileAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, int a6, __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int8 v17; // al
  char v18; // r14
  __int64 v19; // rcx
  int v20; // r15d
  __int64 v21; // r9
  int v22; // eax
  _WORD *v23; // r12
  int v24; // eax
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // r12
  LONGLONG v28; // r12
  int v29; // r9d
  __int64 v30; // r12
  char v31; // r14
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r9
  char updated; // [rsp+A8h] [rbp-88h]
  char v38; // [rsp+A9h] [rbp-87h] BYREF
  char v39; // [rsp+AAh] [rbp-86h]
  int v40; // [rsp+ACh] [rbp-84h]
  int v41; // [rsp+B0h] [rbp-80h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-78h] BYREF
  LONGLONG v43; // [rsp+C0h] [rbp-70h] BYREF
  LONGLONG v44; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+148h] [rbp+18h] BYREF
  int v48; // [rsp+150h] [rbp+20h]

  v47 = a3;
  v7 = a3;
  updated = 0;
  v10 = 0LL;
  v42 = 0LL;
  v11 = a7;
  v12 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v12 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 663031LL);
    return 3221226094LL;
  }
  v41 = (*(_DWORD *)(a7 + 156) & 1) << 17;
  if ( *(int *)(v12 + 176) < 0 )
  {
    v12 = *(_QWORD *)(v12 + 312);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4)
      && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 663051LL;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v14);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    v7 = v47;
    v10 = v42;
  }
  v15 = *(_QWORD *)(v11 + 96);
  if ( *(_DWORD *)(v15 + 8) == 3 )
  {
    if ( !*a5 && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x300u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663073LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663073LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663067LL);
    return 3221225485LL;
  }
  if ( v7 )
  {
    v10 = *(_QWORD *)(v7 + 24);
    v42 = v10;
    v48 = a4 - *(unsigned __int16 *)(v7 + 72);
  }
  else
  {
    v48 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             v12,
             *(_QWORD *)(v11 + 176),
             *(_QWORD *)(v15 + 96),
             (int)v15 + 128,
             (__int64)&a5,
             (__int64)&a6,
             *(_DWORD *)(v11 + 156),
             (__int64)&v41,
             (__int64)&v38);
  v40 = result;
  if ( (int)result < 0 )
    return result;
  v16 = *(_QWORD *)(v11 + 96);
  if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 && *(_DWORD *)(v16 + 8) != 3 )
  {
    v17 = NtfsEffectiveMode(a2);
    if ( !(unsigned __int8)NtfsCheckValidFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v17, &v41) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 663106LL;
        goto LABEL_27;
      }
      return 3221225506LL;
    }
  }
  v18 = *(_BYTE *)(*(_QWORD *)(v11 + 176) + 19LL);
  if ( v7 )
  {
    v19 = *(_QWORD *)(v7 + 24);
    if ( v19 )
    {
      FsRtlAcquireHeaderMutex(v19 + 104, v19 + 144);
      ++*(_DWORD *)(v7 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
      *(_QWORD *)(v11 + 120) = v7;
    }
  }
  v20 = NtfsHandlePagingFile(a1, a2, *(_QWORD *)(v11 + 96));
  v40 = v20;
  if ( v20 >= 0 )
  {
    v21 = *(_QWORD *)(v11 + 96);
    v22 = *(_DWORD *)(v21 + 4);
    if ( (v22 & 0x10000) != 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663165LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663165LL);
    }
    if ( (v22 & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v21, 0LL, (__int64)&v45);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4432LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    if ( (v18 & 0xFA) != 0 || v18 == 1 )
    {
      v23 = a5;
      if ( !*a5 || v18 != 3 && v18 != 2 )
      {
LABEL_46:
        v24 = NtfsOpenAttributeInExistingFile(a1, (__int64)v23, a6, v41, v11);
        v20 = v24;
        v40 = v24;
        if ( v24 > -1 && (unsigned int)(v24 - 259) > 1 && v24 != 871 )
        {
          v25 = *(_QWORD *)(v11 + 104);
          if ( *(_WORD *)v25 == 1795 && !*(_WORD *)(v25 + 624) )
          {
            if ( v10 && *(_WORD *)(v10 + 624) )
              NtfsUpdateNormalizedName(a1, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(a1, 0LL, 0LL, v25 + 624);
          }
          if ( !v38 )
          {
            if ( (*(_DWORD *)(v25 + 184) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || *v23 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                NtfsUpdateScbFromAttribute(a1, v25, 0LL);
              else
                NtfsUpdateScbFromMemory(a1, v25, &v45);
            }
            v26 = *(_QWORD *)(v11 + 176);
            if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0
            && (v27 = *(_QWORD *)(v25 + 24)) != 0
            && (*(_DWORD *)(v25 + 184) & 8) == 0 )
          {
            v28 = v27 >> *(_DWORD *)(*(_QWORD *)(v25 + 176) + 480LL);
            NtfsPreloadAllocationInternal(a1, v25, 0, 0LL, v28, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v25 + 384, &v43, &v44) || v43 + 1 != v28 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                663356,
                v29,
                *(_QWORD *)(v25 + 168) + 8LL,
                *(_QWORD *)(v11 + 96),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1F3CLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 663356LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 168) + 8, *(_QWORD *)(v11 + 96), 663356LL);
            }
            v30 = a2;
            NtfsPrepareForCriticalIo(a1, a2, v25, 0LL, *(_QWORD *)(*(_QWORD *)(v25 + 176) + 7704LL), 3);
          }
          else
          {
            v30 = a2;
          }
          if ( *(_QWORD *)(v11 + 136) )
          {
            if ( (*(_WORD *)(*(_QWORD *)(v11 + 104) + 444LL) & 0x4000) != 0
              && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v11 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 663427LL);
              NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663427LL);
            }
          }
          else
          {
            v31 = 0;
            v39 = 0;
            v32 = *(_QWORD *)(v30 + 56);
            if ( (v32 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v32 == 1 || !v10 )
            {
              v33 = 0LL;
            }
            else
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
              v31 = 1;
              v39 = 1;
              v33 = *(_QWORD *)(v10 + 168);
            }
            NtfsEncryptionCreateCallback(a1, v30, *(_QWORD *)(v11 + 104), *(_QWORD *)(v11 + 112), v33, v11, 0);
            if ( v31 )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
          }
          if ( *(_DWORD *)(v11 + 76)
            && (v41 & 0x20000) == 0
            && v7
            && (*(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL) & 3) != 2
            && (*(_DWORD *)(v11 + 156) & 0x1000) == 0 )
          {
            if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4888LL),
                *(_DWORD *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFDF);
              v10 = v42;
              v20 = v40;
              v7 = v47;
            }
            NtfsInsertPrefixHashEntry(
              (unsigned int *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4888LL),
              v7,
              *(_DWORD *)(v11 + 76),
              *(_DWORD *)(v11 + 72));
          }
          v34 = *(_QWORD *)(v30 + 56);
          if ( (v34 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v34 != 1 )
            NtfsUpdateAllInformation(a1, v11, v7, v10);
        }
        goto LABEL_95;
      }
    }
    else
    {
      v23 = a5;
    }
    NtfsPrepareForUpdateDuplicate(a1, *(_QWORD *)(v11 + 96), (unsigned int)&v47, (unsigned int)&v42, 0, 0);
    v7 = v47;
    v10 = v42;
    goto LABEL_46;
  }
LABEL_95:
  if ( v20 != 871 && v20 != 259 )
  {
    v35 = *(_QWORD *)(v11 + 120);
    if ( v35 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v35 + 24) + 104LL, *(_QWORD *)(v35 + 24) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 104LL,
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 144LL);
      *(_QWORD *)(v11 + 120) = 0LL;
    }
  }
  if ( v20 < 0 )
  {
    v36 = *(_QWORD *)(v11 + 104);
    if ( v36 )
    {
      if ( *(_QWORD *)(v11 + 112) )
        NtfsBackoutFailedOpensPriv(
          a1,
          *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
          *(_QWORD *)(v11 + 96),
          v36,
          v11 + 112);
    }
  }
  return (unsigned int)v20;
}
