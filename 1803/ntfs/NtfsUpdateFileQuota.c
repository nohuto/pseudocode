/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C01DEAD8
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C000DA64 (NtfsConditionallyUpdateQuota.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A5684 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCreateIndex @ 0x1C01148C4 (NtfsCreateIndex.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C5F0 (NtfsMoveQuotaOwner.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DDC70 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     TotalUserQuotaCharge @ 0x1C0046B54 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C0054C60 (NtfsLogEvent.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DCFB0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C01DD578 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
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
  _WORD *v15; // rcx
  __int64 v16; // rdi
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
  _BYTE v29[8]; // [rsp+68h] [rbp-100h] BYREF
  __int64 v30; // [rsp+70h] [rbp-F8h]
  unsigned int v31; // [rsp+78h] [rbp-F0h]
  _WORD *v32; // [rsp+80h] [rbp-E8h]
  __int64 v33[3]; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-C8h]
  int v35; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-B8h]
  __int64 v37; // [rsp+B8h] [rbp-B0h]
  __int64 v38[19]; // [rsp+D0h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2757272LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757272LL);
  }
  memset(v38, 0, 0x58uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757303, v10, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12B7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2757303LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757303LL);
  }
  v11 = v38[0] + *(unsigned __int16 *)(v38[0] + 20);
  v27 = *(_QWORD *)(v11 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2757311LL);
  v12 = v27;
  if ( v27 < 0 )
    v12 = 0LL;
  v27 = v12;
  if ( a4 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x38u, (char *)&v27, 8u, 0, 0, 0, 0, v38);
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
  v35 = 4;
  v36 = v8 + 4;
  v37 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v35, (__int64)v29, (__int64)v33, v8 + 16) >= 0
    && v31 >= 0x38
    && (v15 = v32, 4 * *((unsigned __int8 *)v32 + 49) + 56 == v31) )
  {
    v16 = v8 + 56;
    v28 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v32;
    *(_OWORD *)(v8 + 72) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(v8 + 88) = *((_OWORD *)v15 + 2);
    v17 = *a3 + *(_QWORD *)(v8 + 64) < 0;
    *(_QWORD *)(v8 + 64) += *a3;
    if ( v17 )
      *(_QWORD *)(v8 + 64) = 0LL;
    v26 = 16;
    if ( *(_BYTE *)(a1 + 28) == 18 )
    {
      v16 = v28;
      *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
      v26 = 24;
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 32)
        && TotalUserQuotaCharge(v9, v16, v8) >= *(_QWORD *)(v16 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 348) )
      {
        v18 = MEMORY[0xFFFFF78000000014];
        v16 = v28;
        *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
        v19 = *(_DWORD *)(v9 + 4432);
        if ( (v19 & 0x100) == 0
          || (*(_DWORD *)(v16 + 4) & 2) != 0 && v18 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v16 + 40) )
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4616) != *(_DWORD *)(v8 + 4) )
          {
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757503LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757503LL);
          }
        }
        else
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4616) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757467LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757467LL);
          }
          v20 = RtlLengthSid(v32 + 24);
          if ( NtfsLogEvent(a1, v32, v20 + 48, 1, 1074004005, 0) )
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
          if ( (*(_DWORD *)(v9 + 4432) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid(v32 + 24);
            if ( NtfsLogEvent(a1, v32, v23 + 48, 1, 1074004004, 0) )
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
    v30 = v8 + 4;
    v32 = (_WORD *)v16;
    v31 = v26;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), v25, v8 + 16, (__int64)v33);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
  }
  NtfsCleanupAttributeContext(v24, v38);
  if ( Bcb )
    CcUnpinData(Bcb);
}
