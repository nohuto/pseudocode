/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C0154EA0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00E8DE0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000731C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0014468 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0023150 (NtfsHandlePagingFile.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00D2BC8 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3B40 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D6774 (NtfsUpdateScbFromMemory.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C0111210 (NtfsInsertPrefixHashEntry.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateAllInformation @ 0x1C0142F90 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0153430 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0155720 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01601C4 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C288 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0237928 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        LONGLONG a7)
{
  __int64 v10; // rsi
  _WORD *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 result; // rax
  __int64 v16; // rcx
  char v17; // r12
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // r9
  int v21; // eax
  _WORD *v22; // r14
  int v23; // edi
  int v24; // r12d
  int v25; // eax
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // r14
  char v29; // r15
  __int64 v30; // rax
  __int64 v31; // r12
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r12
  LONGLONG v35; // r12
  int v36; // r9d
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r8
  KPROCESSOR_MODE v40; // al
  int v41[2]; // [rsp+88h] [rbp-D8h]
  __int64 v42; // [rsp+90h] [rbp-D0h]
  char v43; // [rsp+A8h] [rbp-B8h] BYREF
  char updated; // [rsp+A9h] [rbp-B7h]
  char v45; // [rsp+AAh] [rbp-B6h]
  int v46[2]; // [rsp+B0h] [rbp-B0h]
  int v47; // [rsp+B8h] [rbp-A8h]
  int v48; // [rsp+BCh] [rbp-A4h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-98h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-90h] BYREF
  LONGLONG v52[2]; // [rsp+D8h] [rbp-88h] BYREF
  LONGLONG v53[2]; // [rsp+E8h] [rbp-78h] BYREF
  _OWORD v54[2]; // [rsp+F8h] [rbp-68h] BYREF
  __int64 v55; // [rsp+118h] [rbp-48h]

  *(_QWORD *)v46 = a1;
  v53[1] = (LONGLONG)a1;
  v10 = a3;
  v50 = a3;
  v11 = a5;
  v51 = (__int64)a5;
  v12 = a7;
  v52[1] = a7;
  v43 = 0;
  memset(v54, 0, sizeof(v54));
  v55 = 0LL;
  updated = 0;
  v49 = 0LL;
  v13 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 663299LL);
    return 3221226094LL;
  }
  else
  {
    v48 = (*(_DWORD *)(a7 + 156) & 1) << 17;
    if ( *(int *)(v13 + 176) < 0 )
    {
      v13 = *(_QWORD *)(v13 + 312);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) && (a1[107] & 0x80008) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v39 = 663319LL;
LABEL_112:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v39);
        }
        return 3221225506LL;
      }
      v10 = v50;
      v11 = (_WORD *)v51;
    }
    v14 = *(_QWORD *)(v12 + 96);
    if ( *(_DWORD *)(v14 + 8) == 3 )
    {
      if ( !*v11 && (*(_DWORD *)(v12 + 156) & 0x8000) == 0 )
      {
        a1[3] |= 0x300u;
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663341LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663335LL);
      return 3221225485LL;
    }
    else
    {
      if ( a3 )
        v49 = *(_QWORD *)(v10 + 24);
      result = NtfsCheckValidAttributeAccess(
                 v13,
                 *(_QWORD *)(v12 + 176),
                 *(_QWORD *)(v14 + 96),
                 (int)v14 + 128,
                 (__int64)&v51,
                 (__int64)&a6,
                 *(_DWORD *)(v12 + 156),
                 (__int64)&v48,
                 (__int64)&v43);
      v47 = result;
      if ( (int)result >= 0 )
      {
        v16 = *(_QWORD *)(v12 + 96);
        if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 && *(_DWORD *)(v16 + 8) != 3 )
        {
          v40 = NtfsEffectiveMode(a2);
          if ( !NtfsCheckValidSystemFileAccess(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 176), v40, &v48) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v39 = 663374LL;
              goto LABEL_112;
            }
            return 3221225506LL;
          }
        }
        v17 = *(_BYTE *)(*(_QWORD *)(v12 + 176) + 19LL);
        if ( v10 )
        {
          v18 = *(_QWORD *)(v10 + 24);
          if ( v18 )
          {
            FsRtlAcquireHeaderMutex(v18 + 104, v18 + 144);
            ++*(_DWORD *)(v10 + 176);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v10 + 24) + 104LL, *(_QWORD *)(v10 + 24) + 144LL);
            *(_QWORD *)(v12 + 120) = v10;
          }
        }
        v19 = NtfsHandlePagingFile((__int64)a1, a2, *(_QWORD *)(v12 + 96));
        v47 = v19;
        if ( v19 < 0 )
          goto LABEL_83;
        v20 = *(_QWORD *)(v12 + 96);
        v21 = *(_DWORD *)(v20 + 4);
        if ( (v21 & 0x10000) != 0 )
        {
          a1[3] |= 0x200000u;
          KeClearEvent(&NtfsEncryptionPendingEvent);
          NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663433LL);
        }
        if ( (v21 & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v20, 0LL, (__int64)v54);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 96LL) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota((_DWORD)a1);
        }
        if ( a1[6] )
        {
          NtfsCheckpointCurrentTransaction((__int64)a1);
          NtfsReleaseSharedResources((__int64)a1);
        }
        if ( (v17 & 0xFA) != 0 || v17 == 1 )
        {
          v22 = (_WORD *)v51;
          if ( !*(_WORD *)v51 || v17 != 2 && v17 != 3 )
          {
            v23 = v46[0];
LABEL_19:
            v24 = a6;
            v25 = NtfsOpenAttributeInExistingFile(v23, (__int64)v22, a6, v48, v12);
            v19 = v25;
            v47 = v25;
            if ( v25 > -1 && (unsigned int)(v25 - 259) > 1 && v25 != 871 )
            {
              v26 = *(_QWORD *)(v12 + 104);
              if ( *(_WORD *)v26 == 1795 && !*(_WORD *)(v26 + 624) )
              {
                if ( v49 && *(_WORD *)(v49 + 624) )
                  NtfsUpdateNormalizedName(*(__int64 *)v46, v49, v26, 0LL, 0);
                else
                  NtfsBuildNormalizedNameWithTxfIsolation(
                    *(__int64 *)v46,
                    *(_QWORD *)(v26 + 168),
                    v26,
                    0,
                    0LL,
                    0LL,
                    (_OWORD *)(v26 + 624));
              }
              if ( !v43 )
              {
                if ( (*(_DWORD *)(v26 + 184) & 0x20) == 0 )
                {
                  if ( !updated || v24 != 128 || *v22 || (*(_DWORD *)(*(_QWORD *)v46 + 4LL) & 4) != 0 )
                    NtfsUpdateScbFromAttribute(*(__int64 *)v46, v26, 0LL);
                  else
                    NtfsUpdateScbFromMemory(*(__int64 *)v46, v26, (__int64 *)v54);
                }
                v27 = *(_QWORD *)(v12 + 176);
                if ( (*(_DWORD *)(v27 + 16) & 8) == 0 )
                  *(_DWORD *)(*(_QWORD *)(v27 + 48) + 80LL) |= 0x40u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) & 4) != 0 && (v34 = *(_QWORD *)(v26 + 24)) != 0 )
              {
                v28 = *(_QWORD *)v46;
                if ( (*(_DWORD *)(v26 + 184) & 8) == 0 )
                {
                  v53[0] = 0LL;
                  v52[0] = 0LL;
                  v35 = v34 >> *(_DWORD *)(*(_QWORD *)(v26 + 176) + 488LL);
                  NtfsPreloadAllocationInternal(*(__int64 *)v46, v26, 0, 0LL, v35, 0LL);
                  if ( !NtfsLookupLastNtfsMcbEntry(v26 + 384, v52, v53) || v52[0] + 1 != v35 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      v28,
                      2,
                      663624,
                      v36,
                      *(_QWORD *)(v26 + 168) + 8LL,
                      *(_QWORD *)(v12 + 96),
                      0);
                    NtfsAttachRepairInfoPriv(v28, 256, 0LL, (_LIST_ENTRY *)0x66000A2048LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 663624LL);
                    NtfsRaiseStatusInternal(
                      v28,
                      -1073741566,
                      *(_QWORD *)(v26 + 168) + 8,
                      *(_QWORD *)(v12 + 96),
                      663624LL);
                  }
                  NtfsPrepareForCriticalIo(
                    v28,
                    a2,
                    v26,
                    0LL,
                    *(_QWORD *)(*(_QWORD *)(v26 + 176) + 7824LL),
                    3,
                    *(_QWORD *)v41,
                    v42);
                }
              }
              else
              {
                v28 = *(_QWORD *)v46;
              }
              if ( *(_QWORD *)(v12 + 136) )
              {
                if ( (*(_WORD *)(*(_QWORD *)(v12 + 104) + 444LL) & 0x4000) != 0
                  && TxfIsCurrentHandleInTransaction(v28, *(_QWORD *)(v12 + 112)) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v28, 3222863934LL, 663695LL);
                  NtfsRaiseStatusInternal(v28, -1072103362, 0, 0, 663695LL);
                }
              }
              else
              {
                v29 = 0;
                v45 = 0;
                v30 = *(_QWORD *)(a2 + 56);
                v31 = v49;
                if ( (v30 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v30 == 1 || !v49 )
                {
                  v32 = 0LL;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(v28, v49, 0);
                  v29 = 1;
                  v45 = 1;
                  v32 = *(_QWORD *)(v31 + 168);
                }
                NtfsEncryptionCreateCallback(v28, a2, *(_QWORD *)(v12 + 104), *(_QWORD *)(v12 + 112), v32, v12, 0);
                if ( v29 )
                  NtfsReleaseFcbEx(v28, *(_QWORD *)(v31 + 168), 0);
              }
              if ( *(_DWORD *)(v12 + 76)
                && (v48 & 0x20000) == 0
                && v10
                && (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 2
                && (*(_DWORD *)(v12 + 156) & 0x1000) == 0 )
              {
                if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    v28,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 96LL) + 4976LL),
                    *(_DWORD *)(v10 + 184),
                    v10);
                  *(_DWORD *)(v10 + 184) = 0;
                  if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFDF);
                  v10 = v50;
                  v19 = v47;
                }
                NtfsInsertPrefixHashEntry(
                  v28,
                  *(_QWORD *)(*(_QWORD *)(v12 + 96) + 96LL) + 4976LL,
                  v10,
                  *(_DWORD *)(v12 + 76),
                  *(_DWORD *)(v12 + 72));
              }
              v33 = *(_QWORD *)(a2 + 56);
              if ( (v33 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v33 != 1 )
                NtfsUpdateAllInformation(v28, (_QWORD *)v12, v10, v49);
            }
LABEL_83:
            if ( v19 != 871 && v19 != 259 )
            {
              v37 = *(_QWORD *)(v12 + 120);
              if ( v37 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v37 + 24) + 104LL, *(_QWORD *)(v37 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v12 + 120) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 144LL);
                *(_QWORD *)(v12 + 120) = 0LL;
              }
            }
            if ( v19 < 0 )
            {
              v38 = *(_QWORD *)(v12 + 104);
              if ( v38 )
              {
                if ( *(_QWORD *)(v12 + 112) )
                  NtfsBackoutFailedOpensPriv(
                    v46[0],
                    *(_QWORD *)(*(_QWORD *)(v12 + 176) + 48LL),
                    *(_QWORD *)(v12 + 96),
                    v38,
                    v12 + 112);
              }
            }
            return (unsigned int)v19;
          }
        }
        else
        {
          v22 = (_WORD *)v51;
        }
        v23 = v46[0];
        NtfsPrepareForUpdateDuplicate(*(__int64 *)v46, *(_QWORD *)(v12 + 96), &v50, &v49, 0, 0);
        v10 = v50;
        goto LABEL_19;
      }
    }
  }
  return result;
}
