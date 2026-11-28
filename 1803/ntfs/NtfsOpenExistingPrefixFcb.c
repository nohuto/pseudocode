/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00F37A0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsHandlePagingFile @ 0x1C00189F0 (NtfsHandlePagingFile.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F10FC (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2EF0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F3EE0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateAllInformation @ 0x1C0113290 (NtfsUpdateAllInformation.c)
 *     NtfsCheckValidFileAccess @ 0x1C01197F4 (NtfsCheckValidFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // rcx
  int v15; // r12d
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // r9
  int v19; // eax
  _WORD *v20; // r14
  int v21; // eax
  __int64 v22; // r8
  int v23; // r9d
  __int64 v24; // r15
  __int64 v25; // rcx
  char v26; // r15
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r14
  __int64 v32; // r14
  int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r8
  unsigned __int8 v37; // al
  char updated; // [rsp+A8h] [rbp-88h]
  char v39; // [rsp+A9h] [rbp-87h] BYREF
  char v40; // [rsp+AAh] [rbp-86h]
  int v41; // [rsp+ACh] [rbp-84h] BYREF
  int v42; // [rsp+B0h] [rbp-80h]
  __int64 v43; // [rsp+B8h] [rbp-78h] BYREF
  LONGLONG v44; // [rsp+C0h] [rbp-70h] BYREF
  LONGLONG v45; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+148h] [rbp+18h] BYREF

  v48 = a3;
  v7 = a3;
  updated = 0;
  v43 = 0LL;
  v10 = a7;
  v11 = *(_QWORD *)(a7 + 80);
  if ( (*(_DWORD *)(v11 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 662813LL);
    return 3221226094LL;
  }
  else
  {
    v41 = (*(_DWORD *)(a7 + 140) & 1) << 17;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v11 = *(_QWORD *)(v11 + 288);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4) && (Context[99] & 0x80008) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v36 = 662833LL;
LABEL_104:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v36);
        }
        return 3221225506LL;
      }
      v7 = v48;
    }
    v12 = *(_QWORD *)(v10 + 80);
    if ( *(_DWORD *)(v12 + 8) == 3 )
    {
      if ( !*a5 && (*(_DWORD *)(v10 + 140) & 0x8000) == 0 )
      {
        Context[2] |= 0x300u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 662855LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 662855LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662849LL);
      return 3221225485LL;
    }
    else
    {
      if ( v7 )
        v43 = *(_QWORD *)(v7 + 24);
      result = NtfsCheckValidAttributeAccess(
                 v11,
                 *(_QWORD *)(v10 + 160),
                 *(_QWORD *)(v12 + 88),
                 (int)v12 + 112,
                 (__int64)&a5,
                 (__int64)&a6,
                 *(_DWORD *)(v10 + 140),
                 (__int64)&v41,
                 (__int64)&v39);
      v42 = result;
      if ( (int)result >= 0 )
      {
        v14 = *(_QWORD *)(v10 + 80);
        if ( (*(_DWORD *)(v14 + 4) & 0x20100) != 0 && *(_DWORD *)(v14 + 8) != 3 )
        {
          v37 = NtfsEffectiveMode(a2);
          if ( !(unsigned __int8)NtfsCheckValidFileAccess(*(_QWORD *)(v10 + 80), *(_QWORD *)(v10 + 160), v37, &v41) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v36 = 662888LL;
              goto LABEL_104;
            }
            return 3221225506LL;
          }
        }
        v15 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 160) + 19LL);
        if ( v7 )
        {
          v16 = *(_QWORD *)(v7 + 24);
          if ( v16 )
          {
            FsRtlAcquireHeaderMutex(v16 + 104, v16 + 144);
            ++*(_DWORD *)(v7 + 176);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
            *(_QWORD *)(v10 + 104) = v7;
          }
        }
        v17 = NtfsHandlePagingFile((__int64)Context, a2, *(_QWORD *)(v10 + 80));
        v42 = v17;
        if ( v17 < 0 )
          goto LABEL_73;
        v18 = *(_QWORD *)(v10 + 80);
        v19 = *(_DWORD *)(v18 + 4);
        if ( (v19 & 0x10000) != 0 )
        {
          Context[2] |= 0x200000u;
          KeClearEvent(&NtfsEncryptionPendingEvent);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 662947LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 662947LL);
        }
        if ( (v19 & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk((__int64)Context, 1, 0, v18, 0LL, (__int64)&v46);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 80) + 88LL) + 4432LL) & 0x10) != 0 )
            NtfsFixupQuota((_DWORD)Context);
        }
        if ( Context[6] )
        {
          NtfsCheckpointCurrentTransaction((__int64)Context);
          if ( *((_WORD *)Context + 15) )
            NtfsReleaseSharedResources(Context);
        }
        if ( (v15 & 0xFFFFFFFA) != 0 || v15 == 1 )
        {
          v20 = a5;
          if ( !*a5 || (unsigned int)(v15 - 2) > 1 )
          {
LABEL_17:
            v21 = NtfsOpenAttributeInExistingFile(Context, (__int64)v20, a6, v41, v10);
            v17 = v21;
            v42 = v21;
            if ( v21 > -1 && (unsigned int)(v21 - 259) > 1 && v21 != 871 )
            {
              v24 = *(_QWORD *)(v10 + 88);
              if ( *(_WORD *)v24 == 1795 && !*(_WORD *)(v24 + 624) )
              {
                if ( v43 && *(_WORD *)(v43 + 624) )
                  NtfsUpdateNormalizedName((__int64)Context, v43, v24, 0LL, 0);
                else
                  NtfsBuildNormalizedNameWithTxfIsolation(
                    (__int64)Context,
                    *(_QWORD *)(v24 + 168),
                    v22,
                    0,
                    0LL,
                    0LL,
                    (_OWORD *)(v24 + 624));
              }
              if ( !v39 )
              {
                if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
                {
                  if ( !updated || a6 != 128 || *v20 || (Context[1] & 4) != 0 )
                    NtfsUpdateScbFromAttribute((__int64)Context, v24, 0LL, v23);
                  else
                    NtfsUpdateScbFromMemory(v24, &v46);
                }
                v25 = *(_QWORD *)(v10 + 160);
                if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
                  *(_DWORD *)(*(_QWORD *)(v25 + 48) + 80LL) |= 0x40u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v10 + 80) + 4LL) & 4) != 0 )
              {
                v31 = *(_QWORD *)(v24 + 24);
                if ( v31 )
                {
                  if ( (*(_DWORD *)(v24 + 184) & 8) == 0 )
                  {
                    v32 = v31 >> *(_DWORD *)(*(_QWORD *)(v24 + 176) + 480LL);
                    NtfsPreloadAllocation((__int64)Context, v24, 0LL, v32);
                    if ( !NtfsLookupLastNtfsMcbEntry(v24 + 384, &v44, &v45) || v44 + 1 != v32 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        (_DWORD)Context,
                        2,
                        663138,
                        v33,
                        *(_QWORD *)(v24 + 168) + 8LL,
                        *(_QWORD *)(v10 + 80),
                        0);
                      NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x66000A1E62LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 663138LL);
                      NtfsRaiseStatusInternal(
                        (__int64)Context,
                        -1073741566,
                        *(_QWORD *)(v24 + 168) + 8,
                        *(_QWORD *)(v10 + 80),
                        663138LL);
                    }
                    NtfsPrepareForCriticalIo(Context, a2, v24, 0LL, *(_QWORD *)(*(_QWORD *)(v24 + 176) + 7424LL), 3);
                  }
                }
              }
              if ( *(_QWORD *)(v10 + 120) )
              {
                if ( (*(_WORD *)(*(_QWORD *)(v10 + 88) + 444LL) & 0x4000) != 0
                  && TxfIsCurrentHandleInTransaction((__int64)Context, *(_QWORD *)(v10 + 96)) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863934LL, 663209LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1072103362, 0, 0, 663209LL);
                }
              }
              else
              {
                v26 = 0;
                v40 = 0;
                v27 = *(_QWORD *)(a2 + 56);
                v28 = v43;
                if ( (v27 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v27 == 1 || !v43 )
                {
                  v29 = 0LL;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx((__int64)Context, v43, 0);
                  v26 = 1;
                  v40 = 1;
                  v29 = *(_QWORD *)(v28 + 168);
                }
                NtfsEncryptionCreateCallback(
                  (__int64)Context,
                  a2,
                  *(_QWORD *)(v10 + 88),
                  *(_QWORD *)(v10 + 96),
                  v29,
                  v10,
                  0);
                if ( v26 )
                  NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v28 + 168), 0);
              }
              v30 = *(_QWORD *)(a2 + 56);
              if ( (v30 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v30 != 1 )
                NtfsUpdateAllInformation(Context, v10, v7, v43);
            }
LABEL_73:
            if ( v17 != 871 && v17 != 259 )
            {
              v34 = *(_QWORD *)(v10 + 104);
              if ( v34 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v34 + 24) + 104LL, *(_QWORD *)(v34 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v10 + 104) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v10 + 104) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v10 + 104) + 24LL) + 144LL);
                *(_QWORD *)(v10 + 104) = 0LL;
              }
            }
            if ( v17 < 0 )
            {
              v35 = *(_QWORD *)(v10 + 88);
              if ( v35 )
              {
                if ( *(_QWORD *)(v10 + 96) )
                  NtfsBackoutFailedOpensPriv(
                    (_DWORD)Context,
                    *(_QWORD *)(*(_QWORD *)(v10 + 160) + 48LL),
                    *(_QWORD *)(v10 + 80),
                    v35,
                    v10 + 96);
              }
            }
            return (unsigned int)v17;
          }
        }
        else
        {
          v20 = a5;
        }
        NtfsPrepareForUpdateDuplicate((__int64)Context, *(_QWORD *)(v10 + 80), &v48, &v43, 0, 0);
        v7 = v48;
        goto LABEL_17;
      }
    }
  }
  return result;
}
