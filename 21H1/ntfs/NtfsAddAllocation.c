/*
 * XREFs of NtfsAddAllocation @ 0x1C013D440
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0028238 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C005ABD4 (TxfExtendTopsStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsExtendDataStream @ 0x1C0133684 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0134B30 (NtOfsSetLength.c)
 *     NtfsAllocateAttribute @ 0x1C0137FEC (NtfsAllocateAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsExtendBitmap @ 0x1C017905C (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A0710 (NtfsInitializeDeletedDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A27C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F312C (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     NtfsGetAllocationHint @ 0x1C001E28C (NtfsGetAllocationHint.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qqiiDq @ 0x1C0042D28 (WPP_SF_qqiiDq.c)
 *     WPP_SF_qqqiiDq @ 0x1C0042DB8 (WPP_SF_qqqiiDq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAllocateClusters @ 0x1C013DC78 (NtfsAllocateClusters.c)
 *     NtfsPreAllocateClusters @ 0x1C013FAFC (NtfsPreAllocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237A78 (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0239878 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        LONGLONG a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  LONGLONG v12; // r14
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // r14
  char Clusters; // al
  __int64 v17; // rcx
  int v18; // r9d
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // r9
  unsigned int v25; // r10d
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // r8d
  char v29; // [rsp+61h] [rbp-D7h]
  __int64 v30; // [rsp+68h] [rbp-D0h] BYREF
  __int64 AllocationHint; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-C0h]
  __int64 v33; // [rsp+80h] [rbp-B8h]
  __int64 v34[12]; // [rsp+90h] [rbp-A8h] BYREF
  LONGLONG v36; // [rsp+158h] [rbp+20h] BYREF

  v36 = a4;
  v9 = *(_QWORD *)(a1 + 96);
  v33 = v9;
  AllocationHint = -1LL;
  v29 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  v10 = *(_QWORD *)(a3 + 176);
  if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
    return;
  v11 = a5;
  v12 = a4 + a5;
  v32 = a4 + a5;
  if ( HIDWORD(a5) || HIDWORD(a4) || HIDWORD(v12) )
  {
    NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v10 + 488));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 67446LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67446LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v11 = a5;
    a4 = v36;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v11 = a5;
    a4 = v36;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, a4, a4 + v11 - 1, 0LL);
  if ( (v36 + a5) << *(_BYTE *)(v9 + 488) <= *(_QWORD *)(a3 + 24) )
  {
    v13 = 0;
  }
  else
  {
    v13 = 1;
    if ( v36 > 0 )
      AllocationHint = NtfsGetAllocationHint(a1, a3, v36);
  }
  NtfsSnapshotScb(a1, a3);
  v14 = *(_QWORD *)(a3 + 480);
  if ( v14 )
  {
    if ( v36 < *(_QWORD *)(v14 + 64) )
    {
      *(_QWORD *)(v14 + 64) = v36;
      v14 = *(_QWORD *)(a3 + 480);
    }
    v15 = v12 - 1;
    v32 = v15;
    v9 = v33;
    if ( v15 > *(_QWORD *)(v14 + 72) )
    {
      if ( v13 )
        v15 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v14 + 72) = v15;
    }
  }
  if ( (a6 & 1) == 0 )
    goto LABEL_23;
  v24 = a5;
  v30 = a5;
  if ( a7 )
  {
    v25 = *(unsigned __int16 *)(a7 + 90);
    if ( (_WORD)v25 )
    {
      v28 = -(1 << v25);
      if ( (__int64)((v28 & (unsigned __int64)(v36 + (a5 << v25) + (1 << v25) - 1)) - v36) < a5
        || (v24 = (v28 & (unsigned __int64)(v36 + (a5 << v25) + (1 << v25) - 1)) - v36,
            (__int64)(v28 & (unsigned __int64)(v36 + (a5 << v25) + (1 << v25) - 1)) < v36) )
      {
        v24 = a5;
      }
      if ( v24 + v36 > 0xFFFFFFFFLL )
        v24 = a5;
      v30 = v24;
    }
    v9 = v33;
    if ( v25 < 4 )
      *(_WORD *)(a7 + 90) = v25 + 1;
  }
  v26 = *(_QWORD *)(v9 + 4824) - v36;
  if ( v26 >= a5 + (*(__int64 *)(v9 + 304) >> 10) )
    v26 = a5 + (*(__int64 *)(v9 + 304) >> 10);
  if ( v24 > v26 )
    v24 = v26;
  v30 = v24;
  v27 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL);
  if ( v27 )
  {
    NtfsGetRemainingQuota(a1, v27 + 16);
    if ( v30 > (__int64)(v32 >> *(_DWORD *)(v9 + 488)) )
LABEL_23:
      v30 = a5;
  }
  memset(v34, 0, 0x58uLL);
  if ( v13 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( AllocationHint == -1 || *(_BYTE *)(*(_QWORD *)(a3 + 168) + 224LL) )
      {
        Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v36, v29, a5, 0LL, 0, 0, 0, (__int64)&v30);
        goto LABEL_30;
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL), 0);
      if ( AllocationHint + a5 <= *(_QWORD *)(v9 + 296) && AllocationHint + a5 <= *(_QWORD *)(v9 + 5416) )
        break;
      AllocationHint = -1LL;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
    }
    v23 = NtfsPreAllocateClusters(a1, (__int64)&v30, 0, v36, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
    if ( v23 < 0 )
    {
      AllocationHint = -1LL;
      goto LABEL_55;
    }
    Clusters = NtfsAllocateClusters(
                 a1,
                 *(_QWORD *)(a3 + 176),
                 a3,
                 v36,
                 v29,
                 v30,
                 (__int64)&AllocationHint,
                 1,
                 0,
                 0,
                 (__int64)&v30);
    v17 = v30 + AllocationHint;
    AllocationHint += v30;
LABEL_30:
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
              (__int64)v34)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 67820, v18, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 67820LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67820LL);
      }
      if ( v13 )
      {
        v19 = *(_QWORD *)(a3 + 24);
        v32 = v19;
        NtfsAddAttributeAllocation(a1, a3, v34, 0LL, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
        {
          v32 = *(_QWORD *)(a3 + 24) - v19;
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
              NtfsUpdateFileQuota(a1, 1);
          }
        }
      }
      else
      {
        NtfsAddAttributeAllocation(a1, a3, v34, &v36, &a5, 0);
      }
    }
    else
    {
      v30 = a5;
    }
    if ( a2 )
    {
      if ( v13 )
      {
        v20 = *((_QWORD *)a2 + 5);
        if ( v20 )
        {
          if ( *(_QWORD *)(v20 + 8) )
            NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
    if ( v30 >= a5 )
      break;
    NtfsCleanupAttributeContext(v17, v34);
    NtfsCheckpointCurrentTransaction(a1);
    v36 += v30;
    a5 -= v30;
    v30 = a5;
    memset(v34, 0, 0x58uLL);
    v21 = *(_QWORD *)(a3 + 480);
    if ( v36 < *(_QWORD *)(v21 + 64) )
    {
      *(_QWORD *)(v21 + 64) = v36;
      v21 = *(_QWORD *)(a3 + 480);
    }
    v22 = a5 + v36 - 1;
    v32 = v22;
    if ( v22 > *(_QWORD *)(v21 + 72) )
    {
      if ( v13 )
        v22 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v21 + 72) = v22;
    }
LABEL_55:
    v9 = v33;
  }
  if ( v34[2] )
  {
    CcUnpinData((PVOID)v34[2]);
    v34[2] = 0LL;
  }
  if ( v34[5] )
  {
    CcUnpinData((PVOID)v34[5]);
    v34[5] = 0LL;
  }
  if ( v34[9] )
    CcUnpinData((PVOID)v34[9]);
}
