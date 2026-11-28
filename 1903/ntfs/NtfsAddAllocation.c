/*
 * XREFs of NtfsAddAllocation @ 0x1C00BB6A8
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C00254D8 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C0055C2C (TxfExtendTopsStream.c)
 *     NtfsAllocateAttribute @ 0x1C00B80DC (NtfsAllocateAttribute.c)
 *     NtOfsSetLength @ 0x1C00C2F44 (NtOfsSetLength.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsExtendDataStream @ 0x1C01287B0 (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C0158258 (NtfsExtendBitmap.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0164F40 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsGetAllocationHint @ 0x1C0005454 (NtfsGetAllocationHint.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qqiiDq @ 0x1C0040670 (WPP_SF_qqiiDq.c)
 *     WPP_SF_qqqiiDq @ 0x1C0040700 (WPP_SF_qqqiiDq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00B8DB4 (NtfsPreAllocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAllocateClusters @ 0x1C00BBF40 (NtfsAllocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020F278 (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0211174 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 */

void NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, ...)
{
  LONGLONG v3; // r14
  __int64 v6; // r13
  unsigned __int64 AllocationHint; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  LONGLONG v10; // rbx
  char v11; // r13
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rbx
  char Clusters; // al
  int v16; // r9d
  unsigned __int64 v17; // rbx
  _FILE_OBJECT *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // rbx
  unsigned __int16 v25; // r9
  int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // [rsp+61h] [rbp-D7h]
  __int64 v30; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-C8h]
  __int64 v32; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+80h] [rbp-B8h]
  __int64 v34[12]; // [rsp+90h] [rbp-A8h] BYREF
  LONGLONG v36; // [rsp+158h] [rbp+20h] BYREF
  va_list va; // [rsp+158h] [rbp+20h]
  __int64 v38; // [rsp+160h] [rbp+28h] BYREF
  va_list va1; // [rsp+160h] [rbp+28h]
  __int64 v40; // [rsp+168h] [rbp+30h]
  __int64 v41; // [rsp+170h] [rbp+38h]
  va_list va2; // [rsp+178h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v36 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  v40 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, _QWORD);
  v3 = v36;
  memset(v34, 0, 0x58uLL);
  v6 = *(_QWORD *)(a1 + 96);
  v33 = v6;
  AllocationHint = -1LL;
  v32 = -1LL;
  v29 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (v40 & 2) != 0;
  v8 = *(_QWORD *)(a3 + 176);
  if ( (*(_DWORD *)(v8 + 4) & 0x10) != 0 )
    return;
  v9 = v38;
  v10 = v36 + v38;
  v31 = v36 + v38;
  if ( HIDWORD(v38) || HIDWORD(v36) || HIDWORD(v10) )
  {
    NtfsAllocateDiskFullContext(a1, v38 << *(_BYTE *)(v8 + 488));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 67476LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67476LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v9 = v38;
    v3 = v36;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v9 = v38;
    v3 = v36;
  }
  v11 = 0;
  NtfsPreloadAllocationInternal(a1, a3, 0, v3, v3 + v9 - 1, 0LL);
  v12 = v33;
  if ( (v36 + v38) << *(_BYTE *)(v33 + 488) > *(_QWORD *)(a3 + 24) )
  {
    v11 = 1;
    if ( v36 > 0 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, v36);
      v32 = AllocationHint;
    }
  }
  NtfsSnapshotScb(a1, a3);
  v13 = *(_QWORD *)(a3 + 480);
  if ( v13 )
  {
    if ( v36 < *(_QWORD *)(v13 + 64) )
    {
      *(_QWORD *)(v13 + 64) = v36;
      v13 = *(_QWORD *)(a3 + 480);
    }
    v14 = v10 - 1;
    v31 = v14;
    v12 = v33;
    if ( v14 > *(_QWORD *)(v13 + 72) )
    {
      if ( v11 )
        v14 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v13 + 72) = v14;
    }
  }
  if ( (v40 & 1) == 0 )
    goto LABEL_23;
  v24 = v38;
  if ( v41 )
  {
    v25 = *(_WORD *)(v41 + 90);
    if ( v25 )
    {
      v26 = -(1 << v25);
      if ( (__int64)((v26 & (unsigned __int64)(v36 + (v38 << v25) + (1 << v25) - 1)) - v36) < v38
        || (v24 = (v26 & (unsigned __int64)(v36 + (v38 << v25) + (1 << v25) - 1)) - v36,
            (__int64)(v26 & (unsigned __int64)(v36 + (v38 << v25) + (1 << v25) - 1)) < v36) )
      {
        v24 = v38;
      }
      if ( v24 + v36 > 0xFFFFFFFFLL )
        v24 = v38;
    }
    v12 = v33;
    if ( v25 < 4u )
      *(_WORD *)(v41 + 90) = v25 + 1;
  }
  v27 = *(_QWORD *)(v12 + 4752) - v36;
  if ( v27 >= v38 + (*(__int64 *)(v12 + 304) >> 10) )
    v27 = v38 + (*(__int64 *)(v12 + 304) >> 10);
  if ( v24 > v27 )
    v24 = v27;
  v30 = v24;
  v28 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL);
  if ( v28 )
  {
    NtfsGetRemainingQuota(a1, v28 + 16);
    if ( v24 > (__int64)(v31 >> *(_DWORD *)(v12 + 488)) )
LABEL_23:
      v30 = v38;
  }
  if ( v11 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( AllocationHint == -1LL || *(_BYTE *)(*(_QWORD *)(a3 + 168) + 224LL) )
        {
          Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v36, v29, v38, 0LL, 0, 0, 0, (__int64)&v30);
          goto LABEL_30;
        }
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL), 0);
        if ( (signed __int64)(AllocationHint + v38) <= *(_QWORD *)(v12 + 296)
          && (signed __int64)(AllocationHint + v38) <= *(_QWORD *)(v12 + 5344) )
        {
          break;
        }
        AllocationHint = -1LL;
        v32 = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
      }
      v23 = NtfsPreAllocateClusters((_QWORD *)a1, *(_QWORD *)(a3 + 176), AllocationHint, v38, &v30, 0, v36, a3);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
      if ( v23 >= 0 )
        break;
      AllocationHint = -1LL;
      v32 = -1LL;
    }
    Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v36, v29, v30, (__int64)&v32, 1, 0, 0, (__int64)&v30);
    v32 = v30 + AllocationHint;
LABEL_30:
    if ( Clusters )
    {
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 168),
                               (PCUNICODE_STRING)(a3 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v34)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 67850, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001090ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 67850LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67850LL);
      }
      if ( v11 )
      {
        v17 = *(_QWORD *)(a3 + 24);
        v31 = v17;
        NtfsAddAttributeAllocation(a1, a3, v34, 0LL, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
        {
          v31 = *(_QWORD *)(a3 + 24) - v17;
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
              NtfsUpdateFileQuota(a1, 1);
          }
        }
      }
      else
      {
        NtfsAddAttributeAllocation(a1, a3, v34, (__int64 *)va, (__int64 *)va1, 0);
      }
    }
    else
    {
      v30 = v38;
    }
    v18 = a2;
    if ( a2 )
    {
      if ( v11 )
      {
        v19 = *((_QWORD *)a2 + 5);
        if ( v19 )
        {
          if ( *(_QWORD *)(v19 + 8) )
            NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
    v20 = v30;
    if ( v30 >= v38 )
      break;
    NtfsCleanupAttributeContext(v18, v34);
    NtfsCheckpointCurrentTransaction(a1);
    v36 += v20;
    v38 -= v20;
    v30 = v38;
    memset(v34, 0, 0x58uLL);
    v21 = *(_QWORD *)(a3 + 480);
    if ( v36 < *(_QWORD *)(v21 + 64) )
    {
      *(_QWORD *)(v21 + 64) = v36;
      v21 = *(_QWORD *)(a3 + 480);
    }
    v22 = v38 + v36 - 1;
    v31 = v22;
    if ( v22 > *(_QWORD *)(v21 + 72) )
    {
      if ( v11 )
        v22 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v21 + 72) = v22;
    }
    AllocationHint = v32;
    v12 = v33;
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
