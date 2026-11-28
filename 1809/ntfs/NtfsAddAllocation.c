/*
 * XREFs of NtfsAddAllocation @ 0x1C00B9058
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C002450C (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsExtendDataStream @ 0x1C00F1BBC (NtfsExtendDataStream.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtfsExtendBitmap @ 0x1C014921C (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsGetAllocationHint @ 0x1C001C3E0 (NtfsGetAllocationHint.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qqiiDq @ 0x1C003E598 (WPP_SF_qqiiDq.c)
 *     WPP_SF_qqqiiDq @ 0x1C003E628 (WPP_SF_qqqiiDq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C010E918 (NtfsAllocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01FE60C (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        LONGLONG a4,
        LONGLONG a5,
        char a6,
        __int64 a7)
{
  __int64 v9; // r14
  __int64 AllocationHint; // r15
  __int64 v11; // r8
  __int64 result; // rax
  LONGLONG v13; // rdx
  LONGLONG v14; // rbx
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r14
  char v19; // al
  int v20; // r9d
  unsigned __int64 v21; // rbx
  _FILE_OBJECT *v22; // rcx
  __int64 v23; // rax
  LONGLONG v24; // r15
  __int64 v25; // r8
  __int64 v26; // rdx
  int Clusters; // ebx
  LONGLONG v28; // rbx
  unsigned __int16 v29; // r9
  int v30; // r8d
  LONGLONG v31; // rax
  __int64 v32; // rax
  char v33; // [rsp+61h] [rbp-D7h]
  LONGLONG v34; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-C8h]
  __int64 v36; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-B8h]
  __int64 v38; // [rsp+88h] [rbp-B0h]
  __int64 v39[19]; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v41; // [rsp+158h] [rbp+20h] BYREF

  v41 = a4;
  v9 = *(_QWORD *)(a1 + 64);
  v38 = v9;
  AllocationHint = -1LL;
  v36 = -1LL;
  v33 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  v11 = *(_QWORD *)(a3 + 176);
  result = *(unsigned int *)(v11 + 4);
  if ( (result & 0x10) == 0 )
  {
    v13 = a5;
    v14 = a4 + a5;
    v35 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || (unsigned __int64)(a4 + a5) >> 32 )
    {
      NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v11 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 67458LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67458LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v13 = a5;
      a4 = v41;
    }
    if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL)
      && *(_DWORD *)(a3 + 240) == 32
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v13 = a5;
      a4 = v41;
    }
    NtfsPreloadAllocationInternal(a1, a3, 0, a4, a4 + v13 - 1, 0LL);
    v15 = (v41 + a5) << *(_BYTE *)(v9 + 480);
    v37 = *(_QWORD *)(a3 + 24);
    if ( v15 > v37 && v41 > 0 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, v41);
      v36 = AllocationHint;
    }
    NtfsSnapshotScb(a1, a3);
    v16 = *(_QWORD *)(a3 + 480);
    if ( v16 )
    {
      if ( v41 < *(_QWORD *)(v16 + 64) )
      {
        *(_QWORD *)(v16 + 64) = v41;
        v16 = *(_QWORD *)(a3 + 480);
      }
      v17 = v14 - 1;
      v35 = v17;
      if ( v17 > *(_QWORD *)(v16 + 72) )
      {
        if ( v15 > v37 )
          v17 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v16 + 72) = v17;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_23;
    v28 = a5;
    if ( a7 )
    {
      v29 = *(_WORD *)(a7 + 90);
      if ( v29 )
      {
        v30 = -(1 << v29);
        if ( (__int64)((v30 & (unsigned __int64)(v41 + (a5 << v29) + (1 << v29) - 1)) - v41) < a5
          || (v28 = (v30 & (unsigned __int64)(v41 + (a5 << v29) + (1 << v29) - 1)) - v41,
              (__int64)(v30 & (unsigned __int64)(v41 + (a5 << v29) + (1 << v29) - 1)) < v41) )
        {
          v28 = a5;
        }
        if ( v28 + v41 > 0xFFFFFFFFLL )
          v28 = a5;
      }
      if ( v29 < 4u )
        *(_WORD *)(a7 + 90) = v29 + 1;
    }
    v31 = *(_QWORD *)(v38 + 4736) - v41;
    if ( v31 >= a5 + (*(__int64 *)(v38 + 296) >> 10) )
      v31 = a5 + (*(__int64 *)(v38 + 296) >> 10);
    if ( v28 > v31 )
      v28 = v31;
    v34 = v28;
    v32 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL);
    if ( v32 )
    {
      NtfsGetRemainingQuota(a1, v32 + 16);
      if ( v28 > (__int64)(v35 >> *(_DWORD *)(v38 + 480)) )
LABEL_23:
        v34 = a5;
    }
    memset(v39, 0, 0x58uLL);
    v18 = v37;
    if ( v15 > v37 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
      NtfsAcquireQuotaControl(a1);
    while ( AllocationHint != -1 && !*(_BYTE *)(*(_QWORD *)(a3 + 168) + 232LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL), 0);
      if ( AllocationHint + a5 > *(_QWORD *)(v38 + 288) || AllocationHint + a5 > *(_QWORD *)(v38 + 5328) )
      {
        AllocationHint = -1LL;
        v36 = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
      }
      else
      {
        Clusters = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 176), AllocationHint, a5, (__int64)&v34, 0, v41, a3);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
        if ( Clusters < 0 )
        {
          AllocationHint = -1LL;
          v36 = -1LL;
        }
        else
        {
          v19 = NtfsAllocateClusters(
                  a1,
                  *(_QWORD *)(a3 + 176),
                  a3,
                  v41,
                  v33,
                  v34,
                  (__int64)&v36,
                  1,
                  0,
                  0,
                  (__int64)&v34);
          v36 = v34 + AllocationHint;
LABEL_29:
          if ( v19 )
          {
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     a1,
                                     *(_QWORD *)(a3 + 168),
                                     (PCUNICODE_STRING)(a3 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v39)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                67832,
                v20,
                *(_QWORD *)(a3 + 168) + 8LL,
                *(_QWORD *)(a3 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108F8LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 67832LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67832LL);
            }
            if ( v15 <= v18 )
            {
              NtfsAddAttributeAllocation(a1, a3, v39, &v41, (char **)&a5, 0);
            }
            else
            {
              v21 = *(_QWORD *)(a3 + 24);
              v35 = v21;
              NtfsAddAttributeAllocation(a1, a3, v39, 0LL, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v35 = *(_QWORD *)(a3 + 24) - v21;
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, 1);
                }
              }
            }
          }
          else
          {
            v34 = a5;
          }
          v22 = a2;
          if ( a2 )
          {
            if ( v15 > v18 )
            {
              v23 = *((_QWORD *)a2 + 5);
              if ( v23 )
              {
                if ( *(_QWORD *)(v23 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
              }
            }
          }
          if ( (*(_DWORD *)(a3 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
          v24 = v34;
          if ( v34 >= a5 )
            return NtfsCleanupAttributeContext(v22, v39);
          NtfsCleanupAttributeContext(v22, v39);
          NtfsCheckpointCurrentTransaction(a1);
          v41 += v24;
          a5 -= v24;
          v34 = a5;
          memset(v39, 0, 0x58uLL);
          v25 = *(_QWORD *)(a3 + 480);
          if ( v41 < *(_QWORD *)(v25 + 64) )
          {
            *(_QWORD *)(v25 + 64) = v41;
            v25 = *(_QWORD *)(a3 + 480);
          }
          v26 = a5 + v41 - 1;
          v35 = v26;
          v18 = v37;
          if ( v26 > *(_QWORD *)(v25 + 72) )
          {
            if ( v15 > v37 )
              v26 = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v25 + 72) = v26;
          }
          AllocationHint = v36;
        }
      }
    }
    v19 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v41, v33, a5, 0LL, 0, 0, 0, (__int64)&v34);
    goto LABEL_29;
  }
  return result;
}
