/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C0124090
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsHandlePagingFile @ 0x1C001E608 (NtfsHandlePagingFile.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00AD008 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C00F3734 (NtfsUpdateAllInformation.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0122DD0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01248B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013F0D8 (NtfsInsertPrefixHashEntry.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013F3DC (NtfsUpdateScbFromMemory.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C015A5B4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017FEB8 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        const UNICODE_STRING *a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v8; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r12d
  __int64 result; // rax
  __int64 v16; // rcx
  char v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // edi
  __int64 v21; // r9
  int v22; // eax
  const UNICODE_STRING *v23; // r14
  int v24; // eax
  __int64 v25; // r15
  __int64 v26; // rcx
  char v27; // r15
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 v30; // rax
  int v31; // r9d
  __int64 v32; // rax
  __int64 v33; // r14
  LONGLONG v34; // r14
  int v35; // r9d
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r8
  KPROCESSOR_MODE v39; // al
  int v40[2]; // [rsp+88h] [rbp-A8h]
  __int64 v41; // [rsp+90h] [rbp-A0h]
  char updated; // [rsp+A8h] [rbp-88h]
  char v43; // [rsp+A9h] [rbp-87h] BYREF
  char v44; // [rsp+AAh] [rbp-86h]
  int v45; // [rsp+ACh] [rbp-84h] BYREF
  int v46; // [rsp+B0h] [rbp-80h]
  __int64 v47; // [rsp+B8h] [rbp-78h] BYREF
  LONGLONG v48; // [rsp+C0h] [rbp-70h] BYREF
  LONGLONG v49; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v50[12]; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+148h] [rbp+18h] BYREF

  v52 = a3;
  v8 = a3;
  memset(v50, 0, 0x28uLL);
  updated = 0;
  v47 = 0LL;
  v11 = a7;
  v12 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v12 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 662996LL);
    return 3221226094LL;
  }
  else
  {
    if ( (*(_DWORD *)(a7 + 156) & 1) != 0 )
      v45 = 0x20000;
    else
      v45 = 0;
    if ( *(int *)(v12 + 176) < 0 )
    {
      v12 = *(_QWORD *)(v12 + 312);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4) && (a1[107] & 0x80008) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v38 = 663016LL;
LABEL_101:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v38);
        return 3221225506LL;
      }
      v8 = v52;
    }
    v13 = *(_QWORD *)(v11 + 96);
    if ( *(_DWORD *)(v13 + 8) != 3 )
    {
      if ( v8 )
      {
        v47 = *(_QWORD *)(v8 + 24);
        v14 = a4 - *(unsigned __int16 *)(v8 + 72);
      }
      else
      {
        v14 = 0;
      }
      result = NtfsCheckValidAttributeAccess(
                 v12,
                 *(_QWORD *)(v11 + 176),
                 *(_QWORD *)(v13 + 96),
                 (int)v13 + 128,
                 (__int64)&a5,
                 (__int64)&a6,
                 *(_DWORD *)(v11 + 156),
                 (__int64)&v45,
                 (__int64)&v43);
      v46 = result;
      if ( (int)result < 0 )
        return result;
      v16 = *(_QWORD *)(v11 + 96);
      if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 && *(_DWORD *)(v16 + 8) != 3 )
      {
        v39 = NtfsEffectiveMode((__int64)a2);
        if ( !NtfsCheckValidSystemFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v39, &v45) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v38 = 663071LL;
          goto LABEL_101;
        }
      }
      v17 = *(_BYTE *)(*(_QWORD *)(v11 + 176) + 19LL);
      if ( v8 )
      {
        v18 = *(_QWORD *)(v8 + 24);
        if ( v18 )
        {
          FsRtlAcquireHeaderMutex(v18 + 104, v18 + 144);
          ++*(_DWORD *)(v8 + 176);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v8 + 24) + 104LL, *(_QWORD *)(v8 + 24) + 144LL);
          *(_QWORD *)(v11 + 120) = v8;
        }
      }
      v20 = NtfsHandlePagingFile((__int64)a1, (__int64)a2, *(_QWORD *)(v11 + 96));
      v46 = v20;
      if ( v20 < 0 )
        goto LABEL_83;
      v21 = *(_QWORD *)(v11 + 96);
      v22 = *(_DWORD *)(v21 + 4);
      if ( (v22 & 0x10000) != 0 )
      {
        a1[3] |= 0x200000u;
        KeClearEvent(&NtfsEncryptionPendingEvent);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663130LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663130LL);
      }
      if ( (v22 & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v21, 0LL, (__int64)v50);
        v19 = *(_QWORD *)(v11 + 96);
        if ( (*(_DWORD *)(*(_QWORD *)(v19 + 96) + 4440LL) & 0x10) != 0 )
          NtfsFixupQuota((int)a1, v19);
      }
      if ( a1[6] )
      {
        NtfsCheckpointCurrentTransaction(a1, v19);
        NtfsReleaseSharedResources((__int64)a1);
      }
      if ( (v17 & 0xFA) != 0 || v17 == 1 )
      {
        v23 = a5;
        if ( !a5->Length || v17 != 2 && v17 != 3 )
        {
LABEL_20:
          v24 = NtfsOpenAttributeInExistingFile((__int64)a1, a2, v8, v14, v23, a6, v45, v11);
          v20 = v24;
          v46 = v24;
          if ( v24 > -1 && (unsigned int)(v24 - 259) > 1 && v24 != 871 )
          {
            v25 = *(_QWORD *)(v11 + 104);
            if ( *(_WORD *)v25 == 1795 && !*(_WORD *)(v25 + 624) )
            {
              if ( v47 && *(_WORD *)(v47 + 624) )
                NtfsUpdateNormalizedName((_DWORD)a1, 0);
              else
                NtfsBuildNormalizedNameWithTxfIsolation(
                  (__int64)a1,
                  *(_QWORD *)(v25 + 168),
                  v25,
                  0,
                  0LL,
                  0LL,
                  (_OWORD *)(v25 + 624));
            }
            if ( !v43 )
            {
              if ( (*(_DWORD *)(v25 + 184) & 0x20) == 0 )
              {
                if ( !updated || a6 != 128 || v23->Length || (a1[1] & 4) != 0 )
                  NtfsUpdateScbFromAttribute((__int64)a1, v25, 0LL);
                else
                  NtfsUpdateScbFromMemory(a1, v25, v50);
              }
              v26 = *(_QWORD *)(v11 + 176);
              if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
                *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0 )
            {
              v33 = *(_QWORD *)(v25 + 24);
              if ( v33 )
              {
                if ( (*(_DWORD *)(v25 + 184) & 8) == 0 )
                {
                  v34 = v33 >> *(_DWORD *)(*(_QWORD *)(v25 + 176) + 488LL);
                  NtfsPreloadAllocationInternal((__int64)a1, v25, 0, 0LL, v34, 0LL);
                  if ( !NtfsLookupLastNtfsMcbEntry(v25 + 384, &v48, &v49) || v48 + 1 != v34 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      (_DWORD)a1,
                      2,
                      663321,
                      v35,
                      *(_QWORD *)(v25 + 168) + 8LL,
                      *(_QWORD *)(v11 + 96),
                      0);
                    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1F19LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 663321LL);
                    NtfsRaiseStatusInternal(
                      (__int64)a1,
                      -1073741566,
                      *(_QWORD *)(v25 + 168) + 8,
                      *(_QWORD *)(v11 + 96),
                      663321LL);
                  }
                  NtfsPrepareForCriticalIo(
                    a1,
                    a2,
                    v25,
                    0LL,
                    *(_QWORD *)(*(_QWORD *)(v25 + 176) + 7704LL),
                    3,
                    *(_QWORD *)v40,
                    v41);
                }
              }
            }
            if ( *(_QWORD *)(v11 + 136) )
            {
              if ( (*(_WORD *)(*(_QWORD *)(v11 + 104) + 444LL) & 0x4000) != 0
                && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v11 + 112)) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863934LL, 663392LL);
                NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 663392LL);
              }
            }
            else
            {
              v27 = 0;
              v44 = 0;
              v28 = *((_QWORD *)a2 + 7);
              v29 = v47;
              if ( (v28 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v28 == 1 || !v47 )
              {
                v30 = 0LL;
              }
              else
              {
                NtfsAcquireExclusiveScbEx((__int64)a1, v47, 0);
                v27 = 1;
                v44 = 1;
                v30 = *(_QWORD *)(v29 + 168);
              }
              NtfsEncryptionCreateCallback(
                (__int64)a1,
                (__int64)a2,
                *(_QWORD *)(v11 + 104),
                *(_QWORD *)(v11 + 112),
                v30,
                v11,
                0);
              if ( v27 )
                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v29 + 168), 0);
            }
            v31 = *(_DWORD *)(v11 + 76);
            if ( v31
              && (v45 & 0x20000) == 0
              && v8
              && (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 2
              && (*(_DWORD *)(v11 + 156) & 0x1000) == 0 )
            {
              if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (__int64)a1,
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 96LL) + 4904LL),
                  *(_DWORD *)(v8 + 184),
                  v8);
                *(_DWORD *)(v8 + 184) = 0;
                *(_DWORD *)(v8 + 4) &= ~0x20u;
                v31 = *(_DWORD *)(v11 + 76);
              }
              NtfsInsertPrefixHashEntry(
                (_DWORD)a1,
                *(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4904,
                v8,
                v31,
                *(_DWORD *)(v11 + 72));
            }
            v32 = *((_QWORD *)a2 + 7);
            if ( (v32 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v32 != 1 )
              NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v11, v8, v47);
          }
LABEL_83:
          if ( v20 != 871 && v20 != 259 )
          {
            v36 = *(_QWORD *)(v11 + 120);
            if ( v36 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v36 + 24) + 104LL, *(_QWORD *)(v36 + 24) + 144LL);
              --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
              FsRtlReleaseHeaderMutex(
                *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 104LL,
                *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 144LL);
              *(_QWORD *)(v11 + 120) = 0LL;
            }
          }
          if ( v20 < 0 )
          {
            v37 = *(_QWORD *)(v11 + 104);
            if ( v37 )
            {
              if ( *(_QWORD *)(v11 + 112) )
                NtfsBackoutFailedOpensPriv(
                  (_DWORD)a1,
                  *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
                  *(_QWORD *)(v11 + 96),
                  v37,
                  v11 + 112);
            }
          }
          return (unsigned int)v20;
        }
      }
      else
      {
        v23 = a5;
      }
      NtfsPrepareForUpdateDuplicate((__int64)a1, *(_QWORD *)(v11 + 96), &v52, &v47, 0, 0);
      v8 = v52;
      goto LABEL_20;
    }
    if ( !a5->Length && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663038LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663038LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663032LL);
    return 3221225485LL;
  }
}
