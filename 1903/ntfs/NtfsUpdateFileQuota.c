/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C02132A8
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C00151CC (NtfsConditionallyUpdateQuota.c)
 *     NtfsAddSparseAllocation @ 0x1C00AEB98 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsMoveQuotaOwner @ 0x1C00CD6A8 (NtfsMoveQuotaOwner.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsCreateIndex @ 0x1C01415A4 (NtfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C0212340 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C0241478 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     TotalUserQuotaCharge @ 0x1C004B738 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C0059790 (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020F278 (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0211524 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C0211B88 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rax
  PSLIST_ENTRY v13; // rax
  int Next_high; // edx
  __int64 v15; // rcx
  __int64 v16; // rsi
  bool v17; // sf
  unsigned __int64 v18; // rbx
  int v19; // edx
  ULONG v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  ULONG v23; // eax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-148h]
  int v26; // [rsp+50h] [rbp-118h]
  __int64 v27; // [rsp+58h] [rbp-110h] BYREF
  __int64 v28; // [rsp+60h] [rbp-108h]
  _QWORD v29[4]; // [rsp+68h] [rbp-100h] BYREF
  __int64 v30[4]; // [rsp+88h] [rbp-E0h] BYREF
  _QWORD v31[5]; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v32[19]; // [rsp+D0h] [rbp-98h] BYREF

  memset(v32, 0, 0x58uLL);
  memset(v29, 0, sizeof(v29));
  memset(v31, 0, 0x20uLL);
  memset(v30, 0, sizeof(v30));
  v8 = *(_QWORD *)(a2 + 120);
  v9 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2757274LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757274LL);
  }
  v30[3] = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757305, v10, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12B9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2757305LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757305LL);
  }
  v11 = v32[0] + *(unsigned __int16 *)(v32[0] + 20);
  v27 = *a3 + *(_QWORD *)(v11 + 56);
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2757313LL);
  v12 = v27;
  if ( v27 < 0 )
    v12 = 0LL;
  v27 = v12;
  if ( a4 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x38u, (char *)&v27, 8u, 0, 0, 0, 0, v32);
  else
    *(_QWORD *)(v11 + 56) = v12;
  NtfsAcquireQuotaControl(a1, v8);
  v13 = NtfsAddStructToRollbackList(a1, 1858, (_SLIST_ENTRY *)v8, 1);
  Next_high = HIDWORD(v13->Next);
  if ( (Next_high & 1) == 0 )
  {
    v13[2].Next = *(_SLIST_ENTRY **)(v8 + 64);
    HIDWORD(v13->Next) = Next_high | 1;
  }
  LODWORD(v31[0]) = 4;
  v31[1] = v8 + 4;
  v31[2] = 0LL;
  if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v9 + 136), (__int64)v31, (__int64)v29, (__int64)v30, v8 + 16) >= 0
    && LODWORD(v29[2]) >= 0x38
    && (v15 = v29[3], 4 * *(unsigned __int8 *)(v29[3] + 49LL) + 56 == LODWORD(v29[2])) )
  {
    v16 = v8 + 56;
    v28 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v29[3];
    *(_OWORD *)(v8 + 72) = *(_OWORD *)(v15 + 16);
    *(_OWORD *)(v8 + 88) = *(_OWORD *)(v15 + 32);
    v17 = *a3 + *(_QWORD *)(v8 + 64) < 0;
    *(_QWORD *)(v8 + 64) += *a3;
    if ( v17 )
      *(_QWORD *)(v8 + 64) = 0LL;
    v26 = 16;
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      v16 = v28;
      *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
      v26 = 24;
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 32)
        && TotalUserQuotaCharge(v9, v16, v8) >= *(_QWORD *)(v16 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 356) )
      {
        v18 = MEMORY[0xFFFFF78000000014];
        v16 = v28;
        *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
        v19 = *(_DWORD *)(v9 + 4440);
        if ( (v19 & 0x100) == 0
          || (*(_DWORD *)(v16 + 4) & 2) != 0 && v18 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v16 + 40) )
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4624) != *(_DWORD *)(v8 + 4) )
          {
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757505LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757505LL);
          }
        }
        else
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4624) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757469LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757469LL);
          }
          v20 = RtlLengthSid((PSID)(v29[3] + 48LL));
          if ( NtfsLogEvent(a1, (_WORD *)v29[3], v20 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v16 + 40) = v18;
            *(_DWORD *)(v16 + 4) |= 2u;
            v26 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 24) )
      {
        v21 = MEMORY[0xFFFFF78000000014];
        v22 = MEMORY[0xFFFFF78000000014];
        v16 = v28;
        *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
        if ( v21 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v16 + 40) )
        {
          if ( (*(_DWORD *)(v9 + 4440) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid((PSID)(v29[3] + 48LL));
            if ( NtfsLogEvent(a1, (_WORD *)v29[3], v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v16 + 40) = v22;
              v26 = 48;
            }
          }
          *(_DWORD *)(v16 + 4) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v16 + 4) &= ~4u;
    v29[1] = v8 + 4;
    v29[3] = v16;
    LODWORD(v29[2]) = v26;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), v25, v8 + 16, (__int64)v30);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
  }
  NtfsCleanupAttributeContext(v24, v32);
  if ( v30[3] )
    CcUnpinData((PVOID)v30[3]);
}
