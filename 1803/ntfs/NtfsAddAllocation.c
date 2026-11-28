/*
 * XREFs of NtfsAddAllocation @ 0x1C00EFFAC
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0022090 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfExtendTopsStream @ 0x1C0051730 (TxfExtendTopsStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 *     NtfsExtendBitmap @ 0x1C0138FE0 (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetAllocationHint @ 0x1C0006514 (NtfsGetAllocationHint.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qqxxDq @ 0x1C003ACC0 (WPP_SF_qqxxDq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00B76C8 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C00B8384 (NtfsAllocateClusters.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01DCC74 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int64 a7)
{
  LONGLONG v7; // r10
  __int64 v10; // r14
  unsigned __int64 AllocationHint; // r15
  __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r14
  __int64 v20; // rdx
  char Clusters; // al
  int v22; // r9d
  unsigned __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // ebx
  __int64 v30; // rbx
  unsigned __int16 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // r8d
  char v35; // [rsp+61h] [rbp-D7h]
  __int64 v36; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v37; // [rsp+70h] [rbp-C8h]
  __int64 v38; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+80h] [rbp-B8h]
  __int64 v40; // [rsp+88h] [rbp-B0h]
  _BYTE v41[152]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v43; // [rsp+158h] [rbp+20h] BYREF

  v43 = a4;
  v7 = a4;
  v10 = *(_QWORD *)(a1 + 64);
  v40 = v10;
  AllocationHint = -1LL;
  v38 = -1LL;
  v35 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  v12 = *(_QWORD *)(a3 + 176);
  result = *(unsigned int *)(v12 + 4);
  if ( (result & 0x10) == 0 )
  {
    v14 = a5;
    v15 = a4 + a5;
    v37 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || (unsigned __int64)(a4 + a5) >> 32 )
    {
      NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v12 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 67434LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67434LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqxxDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v14 = a5;
      v7 = v43;
    }
    NtfsPreloadAllocation(a1, a3, v7, v7 + v14 - 1);
    v16 = (v43 + a5) << *(_BYTE *)(v10 + 480);
    v39 = *(_QWORD *)(a3 + 24);
    if ( v16 > v39 && v43 > 0 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, v43);
      v38 = AllocationHint;
    }
    NtfsSnapshotScb(a1, a3);
    v17 = *(_QWORD *)(a3 + 480);
    if ( v17 )
    {
      if ( v43 < *(_QWORD *)(v17 + 64) )
      {
        *(_QWORD *)(v17 + 64) = v43;
        v17 = *(_QWORD *)(a3 + 480);
      }
      v18 = v15 - 1;
      v37 = v18;
      if ( v18 > *(_QWORD *)(v17 + 72) )
      {
        if ( v16 > v39 )
          v18 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v17 + 72) = v18;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_22;
    v30 = a5;
    if ( a7 )
    {
      v31 = *(_WORD *)(a7 + 90);
      if ( v31 )
      {
        v34 = -(1 << v31);
        if ( (__int64)((v34 & (unsigned __int64)(v43 + (a5 << v31) + (1 << v31) - 1)) - v43) < a5
          || (v30 = (v34 & (unsigned __int64)(v43 + (a5 << v31) + (1 << v31) - 1)) - v43,
              (__int64)(v34 & (unsigned __int64)(v43 + (a5 << v31) + (1 << v31) - 1)) < v43) )
        {
          v30 = a5;
        }
        if ( v30 + v43 > 0xFFFFFFFFLL )
          v30 = a5;
      }
      if ( v31 < 4u )
        *(_WORD *)(a7 + 90) = v31 + 1;
    }
    v32 = *(_QWORD *)(v40 + 4736) - v43;
    if ( v32 >= a5 + (*(__int64 *)(v40 + 296) >> 10) )
      v32 = a5 + (*(__int64 *)(v40 + 296) >> 10);
    if ( v30 > v32 )
      v30 = v32;
    v36 = v30;
    v33 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
    if ( v33 )
    {
      NtfsGetRemainingQuota(a1, v33 + 16);
      if ( v30 > (__int64)(v37 >> *(_DWORD *)(v40 + 480)) )
LABEL_22:
        v36 = a5;
    }
    memset(v41, 0, 0x58uLL);
    v19 = v39;
    if ( v16 > v39 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
      if ( v20 )
        NtfsAcquireQuotaControl(a1, v20);
    }
    while ( AllocationHint != -1LL && !*(_BYTE *)(*(_QWORD *)(a3 + 168) + 216LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL), 0);
      if ( (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v40 + 288)
        || (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v40 + 5048) )
      {
        AllocationHint = -1LL;
        v38 = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
      }
      else
      {
        v29 = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 176), AllocationHint, a5, &v36, 0, v43, a3);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
        if ( v29 >= 0 )
        {
          Clusters = NtfsAllocateClusters(
                       a1,
                       *(_QWORD *)(a3 + 176),
                       a3,
                       v43,
                       v35,
                       v36,
                       (__int64)&v38,
                       1,
                       0,
                       0,
                       (__int64)&v36);
          v38 = v36 + AllocationHint;
LABEL_28:
          if ( Clusters )
          {
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(a3 + 168),
                    (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                    *(_DWORD *)(a3 + 240),
                    (PCUNICODE_STRING)(a3 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v41)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                67787,
                v22,
                *(_QWORD *)(a3 + 168) + 8LL,
                *(_QWORD *)(a3 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108CBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 67787LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67787LL);
            }
            if ( v16 <= v19 )
            {
              NtfsAddAttributeAllocation(a1, a3, (__int64)v41, &v43, &a5, 0);
            }
            else
            {
              v23 = *(_QWORD *)(a3 + 24);
              v37 = v23;
              NtfsAddAttributeAllocation(a1, a3, (__int64)v41, 0LL, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v37 = *(_QWORD *)(a3 + 24) - v23;
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, 1);
                }
              }
            }
          }
          else
          {
            v36 = a5;
          }
          v24 = a2;
          if ( a2 )
          {
            if ( v16 > v19 )
            {
              v25 = *(_QWORD *)(a2 + 40);
              if ( v25 )
              {
                if ( *(_QWORD *)(v25 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (unsigned __int64 *)(a3 + 24), a3);
              }
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
          v26 = v36;
          if ( v36 >= a5 )
            return NtfsCleanupAttributeContext(v24, v41);
          NtfsCleanupAttributeContext(v24, v41);
          NtfsCheckpointCurrentTransaction(a1);
          v43 += v26;
          a5 -= v26;
          v36 = a5;
          memset(v41, 0, 0x58uLL);
          v27 = *(_QWORD *)(a3 + 480);
          if ( v43 < *(_QWORD *)(v27 + 64) )
          {
            *(_QWORD *)(v27 + 64) = v43;
            v27 = *(_QWORD *)(a3 + 480);
          }
          v28 = a5 + v43 - 1;
          v37 = v28;
          v19 = v39;
          if ( v28 > *(_QWORD *)(v27 + 72) )
          {
            if ( v16 > v39 )
              v28 = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v27 + 72) = v28;
          }
          AllocationHint = v38;
        }
        else
        {
          AllocationHint = -1LL;
          v38 = -1LL;
        }
      }
    }
    Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v43, v35, a5, 0LL, 0, 0, 0, (__int64)&v36);
    goto LABEL_28;
  }
  return result;
}
