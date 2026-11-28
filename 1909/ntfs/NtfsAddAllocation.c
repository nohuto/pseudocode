/*
 * XREFs of NtfsAddAllocation @ 0x1C00EFD2C
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0003158 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C005566C (TxfExtendTopsStream.c)
 *     NtfsAllocateAttribute @ 0x1C00C0C54 (NtfsAllocateAttribute.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsExtendDataStream @ 0x1C011B77C (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsExtendBitmap @ 0x1C0159708 (NtfsExtendBitmap.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0166738 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017D9EC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CA5F4 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetAllocationHint @ 0x1C000DF04 (NtfsGetAllocationHint.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qqiiDq @ 0x1C00400AC (WPP_SF_qqiiDq.c)
 *     WPP_SF_qqqiiDq @ 0x1C004013C (WPP_SF_qqqiiDq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00BEE00 (NtfsPreAllocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateClusters @ 0x1C00EFBE8 (NtfsAllocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0210A04 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 */

void NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r14
  __int64 v7; // r13
  unsigned __int64 AllocationHint; // r15
  __int64 v9; // rcx
  LONGLONG v10; // rdx
  __int64 v11; // rbx
  char v12; // r13
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int8 v16; // al
  int v17; // r9d
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  LONGLONG v21; // r15
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // ebx
  LONGLONG v26; // rbx
  unsigned __int16 v27; // r9
  int v28; // r8d
  LONGLONG v29; // rax
  __int64 v30; // rax
  char v31; // [rsp+61h] [rbp-D7h]
  LONGLONG v32; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-C8h]
  unsigned __int64 v34; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-B8h]
  PVOID v36[12]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+158h] [rbp+20h]
  LONGLONG v39; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v41; // [rsp+168h] [rbp+30h]
  __int64 v42; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v39 = va_arg(va1, _QWORD);
  v41 = va_arg(va1, _QWORD);
  v42 = va_arg(va1, _QWORD);
  v38 = a4;
  v4 = a4;
  memset(v36, 0, 0x58uLL);
  v7 = *(_QWORD *)(a1 + 96);
  v35 = v7;
  AllocationHint = -1LL;
  v34 = -1LL;
  v31 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (v41 & 2) != 0;
  v9 = *(_QWORD *)(a3 + 176);
  if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
    return;
  v10 = v39;
  v11 = v4 + v39;
  v33 = v4 + v39;
  if ( HIDWORD(v39) || HIDWORD(v4) || HIDWORD(v11) )
  {
    NtfsAllocateDiskFullContext(a1, v39 << *(_BYTE *)(v9 + 488));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 67476LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67476LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v10 = v39;
    v4 = v38;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qqqiiDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v10 = v39;
    v4 = v38;
  }
  v12 = 0;
  NtfsPreloadAllocationInternal(a1, a3, 0, v4, v4 + v10 - 1, 0LL);
  v13 = v35;
  if ( (v38 + v39) << *(_BYTE *)(v35 + 488) > *(_QWORD *)(a3 + 24) )
  {
    v12 = 1;
    if ( v38 > 0 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, v38);
      v34 = AllocationHint;
    }
  }
  NtfsSnapshotScb(a1, a3);
  v14 = *(_QWORD *)(a3 + 480);
  if ( v14 )
  {
    if ( v38 < *(_QWORD *)(v14 + 64) )
    {
      *(_QWORD *)(v14 + 64) = v38;
      v14 = *(_QWORD *)(a3 + 480);
    }
    v15 = v11 - 1;
    v33 = v15;
    v13 = v35;
    if ( v15 > *(_QWORD *)(v14 + 72) )
    {
      if ( v12 )
        v15 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v14 + 72) = v15;
    }
  }
  if ( (v41 & 1) == 0 )
    goto LABEL_23;
  v26 = v39;
  if ( v42 )
  {
    v27 = *(_WORD *)(v42 + 90);
    if ( v27 )
    {
      v28 = -(1 << v27);
      if ( (__int64)((v28 & (unsigned __int64)(v38 + (v39 << v27) + (1 << v27) - 1)) - v38) < v39
        || (v26 = (v28 & (unsigned __int64)(v38 + (v39 << v27) + (1 << v27) - 1)) - v38,
            (__int64)(v28 & (unsigned __int64)(v38 + (v39 << v27) + (1 << v27) - 1)) < v38) )
      {
        v26 = v39;
      }
      if ( v26 + v38 > 0xFFFFFFFFLL )
        v26 = v39;
    }
    v13 = v35;
    if ( v27 < 4u )
      *(_WORD *)(v42 + 90) = v27 + 1;
  }
  v29 = *(_QWORD *)(v13 + 4752) - v38;
  if ( v29 >= v39 + (*(__int64 *)(v13 + 304) >> 10) )
    v29 = v39 + (*(__int64 *)(v13 + 304) >> 10);
  if ( v26 > v29 )
    v26 = v29;
  v32 = v26;
  v30 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL);
  if ( v30 )
  {
    NtfsGetRemainingQuota(a1, v30 + 16);
    if ( v26 > (__int64)(v33 >> *(_DWORD *)(v13 + 488)) )
LABEL_23:
      v32 = v39;
  }
  if ( v12 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( AllocationHint == -1LL || *(_BYTE *)(*(_QWORD *)(a3 + 168) + 224LL) )
        {
          v16 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v38, v31, v39, 0LL, 0, 0, 0, &v32);
          goto LABEL_30;
        }
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL), 0);
        if ( (signed __int64)(AllocationHint + v39) <= *(_QWORD *)(v13 + 296)
          && (signed __int64)(AllocationHint + v39) <= *(_QWORD *)(v13 + 5344) )
        {
          break;
        }
        AllocationHint = -1LL;
        v34 = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
      }
      v25 = NtfsPreAllocateClusters((_QWORD *)a1, *(_QWORD *)(a3 + 176), AllocationHint, v39, &v32, 0, v38, a3);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), 0);
      if ( v25 >= 0 )
        break;
      AllocationHint = -1LL;
      v34 = -1LL;
    }
    v16 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v38, v31, v32, (LONGLONG *)&v34, 1, 0, 0, &v32);
    v34 = v32 + AllocationHint;
LABEL_30:
    if ( v16 )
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
              (__int64)v36)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 67850, v17, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001090ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 67850LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67850LL);
      }
      if ( v12 )
      {
        v18 = *(_QWORD *)(a3 + 24);
        v33 = v18;
        NtfsAddAttributeAllocation(a1, a3, v36, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
        {
          v33 = *(_QWORD *)(a3 + 24) - v18;
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
              NtfsUpdateFileQuota(a1, 1);
          }
        }
      }
      else
      {
        NtfsAddAttributeAllocation(a1, a3, v36, (__int64)va, 0);
      }
    }
    else
    {
      v32 = v39;
    }
    v19 = (__int64)a2;
    if ( a2 )
    {
      if ( v12 )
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
    v21 = v32;
    if ( v32 >= v39 )
      break;
    NtfsCleanupAttributeContext(v19, v36);
    NtfsCheckpointCurrentTransaction(a1, v22);
    v38 += v21;
    v39 -= v21;
    v32 = v39;
    memset(v36, 0, 0x58uLL);
    v23 = *(_QWORD *)(a3 + 480);
    if ( v38 < *(_QWORD *)(v23 + 64) )
    {
      *(_QWORD *)(v23 + 64) = v38;
      v23 = *(_QWORD *)(a3 + 480);
    }
    v24 = v39 + v38 - 1;
    v33 = v24;
    if ( v24 > *(_QWORD *)(v23 + 72) )
    {
      if ( v12 )
        v24 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v23 + 72) = v24;
    }
    AllocationHint = v34;
    v13 = v35;
  }
  if ( v36[2] )
  {
    CcUnpinData(v36[2]);
    v36[2] = 0LL;
  }
  if ( v36[5] )
  {
    CcUnpinData(v36[5]);
    v36[5] = 0LL;
  }
  if ( v36[9] )
    CcUnpinData(v36[9]);
}
