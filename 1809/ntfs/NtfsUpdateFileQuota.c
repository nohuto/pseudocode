/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C0200758
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C001CB50 (NtfsConditionallyUpdateQuota.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsMoveQuotaOwner @ 0x1C00EE3D0 (NtfsMoveQuotaOwner.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsCreateIndex @ 0x1C012632C (NtfsCreateIndex.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01FF7E0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     TotalUserQuotaCharge @ 0x1C004B2E4 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C01FF028 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v8; // r12
  __int64 v9; // r13
  int *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rax
  PSLIST_ENTRY v14; // rax
  int Next_high; // edx
  int Record; // ebx
  __int64 v17; // rsi
  _WORD *v18; // rax
  bool v19; // sf
  unsigned __int64 v20; // rbx
  int v21; // edx
  ULONG v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rbx
  ULONG v25; // eax
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-148h]
  int v28; // [rsp+50h] [rbp-118h]
  __int64 v29; // [rsp+58h] [rbp-110h] BYREF
  __int64 v30; // [rsp+60h] [rbp-108h]
  _BYTE v31[8]; // [rsp+68h] [rbp-100h] BYREF
  __int64 v32; // [rsp+70h] [rbp-F8h]
  unsigned int v33; // [rsp+78h] [rbp-F0h]
  _WORD *v34; // [rsp+80h] [rbp-E8h]
  __int64 v35[3]; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-C8h]
  int v37; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-B8h]
  __int64 v39; // [rsp+B8h] [rbp-B0h]
  __int64 v40[19]; // [rsp+D0h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(a2 + 120);
  v9 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2757406LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757406LL);
  }
  memset(v40, 0, 0x58uLL);
  Bcb = 0LL;
  v10 = (int *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v40) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757437, v11, v10, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A133DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2757437LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v10, a2, 2757437LL);
  }
  v12 = v40[0] + *(unsigned __int16 *)(v40[0] + 20);
  v29 = *(_QWORD *)(v12 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2757445LL);
  v13 = v29;
  if ( v29 < 0 )
    v13 = 0LL;
  v29 = v13;
  if ( a4 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x38u, (char *)&v29, 8u, 0, 0, 0, 0, v40);
  else
    *(_QWORD *)(v12 + 56) = v13;
  NtfsAcquireQuotaControl(a1, v8);
  v14 = NtfsAddStructToRollbackList(a1, 1858, (_SLIST_ENTRY *)v8, 1);
  Next_high = HIDWORD(v14->Next);
  if ( (Next_high & 1) == 0 )
  {
    v14[2].Next = *(_SLIST_ENTRY **)(v8 + 64);
    HIDWORD(v14->Next) = Next_high | 1;
  }
  v37 = 4;
  v38 = v8 + 4;
  v39 = 0LL;
  Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v37, (__int64)v31, (__int64)v35, v8 + 16);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1060870456_62558289_FeatureDescriptorDetails) )
  {
    if ( Record < 0 || v33 < 0x38 || 4 * *((unsigned __int8 *)v34 + 49) + 56 != v33 || !RtlValidSid(v34 + 24) )
    {
LABEL_46:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
      goto LABEL_47;
    }
  }
  else if ( Record < 0 || v33 < 0x38 || 4 * *((unsigned __int8 *)v34 + 49) + 56 != v33 )
  {
    goto LABEL_46;
  }
  v17 = v8 + 56;
  v30 = v8 + 56;
  v18 = v34;
  *(_OWORD *)(v8 + 56) = *(_OWORD *)v34;
  *(_OWORD *)(v8 + 72) = *((_OWORD *)v18 + 1);
  *(_OWORD *)(v8 + 88) = *((_OWORD *)v18 + 2);
  v19 = *a3 + *(_QWORD *)(v8 + 64) < 0;
  *(_QWORD *)(v8 + 64) += *a3;
  if ( v19 )
    *(_QWORD *)(v8 + 64) = 0LL;
  v28 = 16;
  if ( *(_BYTE *)(a1 + 24) == 18 )
  {
    v17 = v30;
    *(_QWORD *)(v30 + 16) = MEMORY[0xFFFFF78000000014];
    v28 = 24;
  }
  if ( a5 && *a3 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge(v9, v17, v8) > *(_QWORD *)(v17 + 32)
      && TotalUserQuotaCharge(v9, v17, v8) >= *(_QWORD *)(v17 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 348) )
    {
      v20 = MEMORY[0xFFFFF78000000014];
      v17 = v30;
      *(_QWORD *)(v30 + 16) = MEMORY[0xFFFFF78000000014];
      v21 = *(_DWORD *)(v9 + 4432);
      if ( (v21 & 0x100) == 0
        || (*(_DWORD *)(v17 + 4) & 2) != 0 && v20 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v17 + 40) )
      {
        if ( (v21 & 0x20) != 0 && *(_DWORD *)(v9 + 4616) != *(_DWORD *)(v8 + 4) )
        {
          NtfsAllocateDiskFullContext(a1, abs64(*a3));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757657LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757657LL);
        }
      }
      else
      {
        if ( (v21 & 0x20) != 0 && *(_DWORD *)(v9 + 4616) != *(_DWORD *)(v8 + 4) )
        {
          NtfsPostUserLimit(a1, v9, v8);
          NtfsAllocateDiskFullContext(a1, abs64(*a3));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757621LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757621LL);
        }
        v22 = RtlLengthSid(v34 + 24);
        if ( NtfsLogEvent(a1, v34, v22 + 48, 1, 1074004005, 0) )
        {
          *(_QWORD *)(v17 + 40) = v20;
          *(_DWORD *)(v17 + 4) |= 2u;
          v28 = 48;
        }
      }
    }
    if ( (unsigned __int64)TotalUserQuotaCharge(v9, v17, v8) > *(_QWORD *)(v17 + 24) )
    {
      v23 = MEMORY[0xFFFFF78000000014];
      v24 = MEMORY[0xFFFFF78000000014];
      v17 = v30;
      *(_QWORD *)(v30 + 16) = MEMORY[0xFFFFF78000000014];
      if ( v23 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v17 + 40) )
      {
        if ( (*(_DWORD *)(v9 + 4432) & 0x80u) != 0 )
        {
          v25 = RtlLengthSid(v34 + 24);
          if ( NtfsLogEvent(a1, v34, v25 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v17 + 40) = v24;
            v28 = 48;
          }
        }
        *(_DWORD *)(v17 + 4) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v17 + 4) &= ~4u;
  v32 = v8 + 4;
  v34 = (_WORD *)v17;
  v33 = v28;
  NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), v27, v8 + 16, (__int64)v35);
LABEL_47:
  NtfsCleanupAttributeContext(v26, v40);
  if ( Bcb )
    CcUnpinData(Bcb);
}
