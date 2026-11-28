/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C0111540
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0113B80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0018888 (NtfsHandlePagingFile.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00AD008 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0110280 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0111D60 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013C2A0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013C5A4 (NtfsUpdateScbFromMemory.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0159104 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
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
  int v19; // edi
  __int64 v20; // r9
  int v21; // eax
  const UNICODE_STRING *v22; // r14
  int v23; // eax
  __int64 v24; // r15
  __int64 v25; // rcx
  char v26; // r15
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rax
  int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // r14
  LONGLONG v33; // r14
  int v34; // r9d
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r8
  KPROCESSOR_MODE v39; // al
  char updated; // [rsp+A8h] [rbp-88h]
  char v41; // [rsp+A9h] [rbp-87h] BYREF
  char v42; // [rsp+AAh] [rbp-86h]
  int v43; // [rsp+ACh] [rbp-84h] BYREF
  int v44; // [rsp+B0h] [rbp-80h]
  __int64 v45; // [rsp+B8h] [rbp-78h] BYREF
  LONGLONG v46; // [rsp+C0h] [rbp-70h] BYREF
  LONGLONG v47; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v48[12]; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v50; // [rsp+148h] [rbp+18h] BYREF

  v50 = a3;
  v8 = a3;
  memset(v48, 0, 0x28uLL);
  updated = 0;
  v45 = 0LL;
  v11 = a7;
  v12 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v12 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 662992LL);
    return 3221226094LL;
  }
  else
  {
    if ( (*(_DWORD *)(a7 + 156) & 1) != 0 )
      v43 = 0x20000;
    else
      v43 = 0;
    if ( *(int *)(v12 + 176) < 0 )
    {
      v12 = *(_QWORD *)(v12 + 312);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4) && (a1[107] & 0x80008) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v38 = 663012LL;
LABEL_101:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v38);
        return 3221225506LL;
      }
      v8 = v50;
    }
    v13 = *(_QWORD *)(v11 + 96);
    if ( *(_DWORD *)(v13 + 8) != 3 )
    {
      if ( v8 )
      {
        v45 = *(_QWORD *)(v8 + 24);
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
                 (__int64)&v43,
                 (__int64)&v41);
      v44 = result;
      if ( (int)result < 0 )
        return result;
      v16 = *(_QWORD *)(v11 + 96);
      if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 && *(_DWORD *)(v16 + 8) != 3 )
      {
        v39 = NtfsEffectiveMode((__int64)a2);
        if ( !NtfsCheckValidSystemFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v39, &v43) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v38 = 663067LL;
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
      v19 = NtfsHandlePagingFile((__int64)a1, (__int64)a2, *(_QWORD *)(v11 + 96));
      v44 = v19;
      if ( v19 < 0 )
        goto LABEL_83;
      v20 = *(_QWORD *)(v11 + 96);
      v21 = *(_DWORD *)(v20 + 4);
      if ( (v21 & 0x10000) != 0 )
      {
        a1[2] |= 0x200000u;
        KeClearEvent(&NtfsEncryptionPendingEvent);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663126LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663126LL);
      }
      if ( (v21 & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v20, 0LL, (__int64)v48);
        v35 = *(_QWORD *)(v11 + 96);
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 96) + 4440LL) & 0x10) != 0 )
          NtfsFixupQuota((int)a1, v35);
      }
      if ( a1[5] )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources((__int64)a1);
      }
      if ( (v17 & 0xFA) != 0 || v17 == 1 )
      {
        v22 = a5;
        if ( !a5->Length || v17 != 2 && v17 != 3 )
        {
LABEL_20:
          v23 = NtfsOpenAttributeInExistingFile((__int64)a1, a2, v8, v14, v22, a6, v43, v11);
          v19 = v23;
          v44 = v23;
          if ( v23 > -1 && (unsigned int)(v23 - 259) > 1 && v23 != 871 )
          {
            v24 = *(_QWORD *)(v11 + 104);
            if ( *(_WORD *)v24 == 1795 && !*(_WORD *)(v24 + 624) )
            {
              if ( v45 && *(_WORD *)(v45 + 624) )
                NtfsUpdateNormalizedName((_DWORD)a1, 0);
              else
                NtfsBuildNormalizedNameWithTxfIsolation(
                  (__int64)a1,
                  *(_QWORD *)(v24 + 168),
                  v24,
                  0,
                  0LL,
                  0LL,
                  (_OWORD *)(v24 + 624));
            }
            if ( !v41 )
            {
              if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
              {
                if ( !updated || a6 != 128 || v22->Length || (a1[1] & 4) != 0 )
                  NtfsUpdateScbFromAttribute((__int64)a1, v24, 0LL);
                else
                  NtfsUpdateScbFromMemory(a1, v24, v48);
              }
              v25 = *(_QWORD *)(v11 + 176);
              if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
                *(_DWORD *)(*(_QWORD *)(v25 + 48) + 80LL) |= 0x40u;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0 )
            {
              v32 = *(_QWORD *)(v24 + 24);
              if ( v32 )
              {
                if ( (*(_DWORD *)(v24 + 184) & 8) == 0 )
                {
                  v33 = v32 >> *(_DWORD *)(*(_QWORD *)(v24 + 176) + 488LL);
                  NtfsPreloadAllocationInternal((__int64)a1, v24, 0, 0LL, v33, 0LL);
                  if ( !NtfsLookupLastNtfsMcbEntry(v24 + 384, &v46, &v47) || v46 + 1 != v33 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      (_DWORD)a1,
                      2,
                      663317,
                      v34,
                      *(_QWORD *)(v24 + 168) + 8LL,
                      *(_QWORD *)(v11 + 96),
                      0);
                    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1F15LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 663317LL);
                    NtfsRaiseStatusInternal(
                      (__int64)a1,
                      -1073741566,
                      *(_QWORD *)(v24 + 168) + 8,
                      *(_QWORD *)(v11 + 96),
                      663317LL);
                  }
                  NtfsPrepareForCriticalIo(a1, a2, v24, 0LL, *(_QWORD *)(*(_QWORD *)(v24 + 176) + 7704LL), 3);
                }
              }
            }
            if ( *(_QWORD *)(v11 + 136) )
            {
              if ( (*(_WORD *)(*(_QWORD *)(v11 + 104) + 444LL) & 0x4000) != 0
                && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v11 + 112)) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863934LL, 663388LL);
                NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 663388LL);
              }
            }
            else
            {
              v26 = 0;
              v42 = 0;
              v27 = *((_QWORD *)a2 + 7);
              v28 = v45;
              if ( (v27 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v27 == 1 || !v45 )
              {
                v29 = 0LL;
              }
              else
              {
                NtfsAcquireExclusiveScbEx((__int64)a1, v45, 0);
                v26 = 1;
                v42 = 1;
                v29 = *(_QWORD *)(v28 + 168);
              }
              NtfsEncryptionCreateCallback(
                (__int64)a1,
                (__int64)a2,
                *(_QWORD *)(v11 + 104),
                *(_QWORD *)(v11 + 112),
                v29,
                v11,
                0);
              if ( v26 )
                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v28 + 168), 0);
            }
            v30 = *(_DWORD *)(v11 + 76);
            if ( v30
              && (v43 & 0x20000) == 0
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
                v30 = *(_DWORD *)(v11 + 76);
              }
              NtfsInsertPrefixHashEntry(
                (_DWORD)a1,
                *(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4904,
                v8,
                v30,
                *(_DWORD *)(v11 + 72));
            }
            v31 = *((_QWORD *)a2 + 7);
            if ( (v31 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v31 != 1 )
              NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v11, v8, v45);
          }
LABEL_83:
          if ( v19 != 871 && v19 != 259 )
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
          if ( v19 < 0 )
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
          return (unsigned int)v19;
        }
      }
      else
      {
        v22 = a5;
      }
      NtfsPrepareForUpdateDuplicate((__int64)a1, *(_QWORD *)(v11 + 96), &v50, &v45, 0, 0);
      v8 = v50;
      goto LABEL_20;
    }
    if ( !a5->Length && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      a1[2] |= 0x300u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663034LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663034LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663028LL);
    return 3221225485LL;
  }
}
