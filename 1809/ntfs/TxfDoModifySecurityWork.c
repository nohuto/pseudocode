/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C0235B28
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C023B114 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01FE818 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C0227F6C (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  void *v7; // r12
  int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char v19; // [rsp+50h] [rbp-C8h]
  volatile signed __int32 *v20; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-B8h]
  __int64 v22; // [rsp+68h] [rbp-B0h] BYREF
  PVOID v23; // [rsp+70h] [rbp-A8h] BYREF
  int v24; // [rsp+78h] [rbp-A0h]
  __int64 v25; // [rsp+80h] [rbp-98h]
  volatile signed __int32 *v26; // [rsp+88h] [rbp-90h]
  _QWORD v27[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v28; // [rsp+138h] [rbp+20h]

  v25 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v19 = 0;
  if ( a4 )
  {
    v28 = *(_DWORD *)(a3 + 136);
    v8 = *(_DWORD *)(a3 + 144);
    v9 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v28 = *(_DWORD *)(a3 + 128);
    v8 = *(_DWORD *)(a3 + 140);
    v9 = *(unsigned int *)(a3 + 124);
  }
  v22 = a3 + v9;
  v10 = *(_QWORD *)(a2 + 24);
  v25 = v10;
  v11 = *(_QWORD *)(v10 + 168);
  v21 = v11;
  v12 = a5;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 176), 0);
    v19 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  }
  else
  {
    v12 = v10;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
  ExAcquirePushLockExclusiveEx(v11 + 216, 0LL);
  v13 = *(volatile signed __int32 **)(v11 + 208);
  v20 = v13;
  v26 = v13;
  v24 = *(_DWORD *)(v11 + 272);
  *(_QWORD *)(v11 + 208) = 0LL;
  v14 = NtfsCacheSharedSecurityByDescriptor((_QWORD *)a1, v22, v28, 1);
  *(_QWORD *)(v11 + 208) = v14;
  *(_DWORD *)(v11 + 272) = *(_DWORD *)(v14 + 12);
  v15 = *(_DWORD *)(v11 + 264);
  if ( v15 && v8 && v15 != v8 )
  {
    memset(v27, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3244029, v16, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA200317FFDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3244029LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v21, 3244029LL);
    }
    v17 = *(unsigned __int16 *)(v27[0] + 20LL);
    v22 = -*(_QWORD *)(v17 + v27[0] + 56);
    v18 = v22;
    NtfsCleanupAttributeContext(v17, v27);
    NtfsUpdateFileQuota(a1, v11, &v22, 1, 0);
    v7 = *(void **)(v11 + 120);
    v23 = v7;
    *(_DWORD *)(v11 + 264) = v8;
    *(_QWORD *)(v11 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v11 + 96), v8);
    v22 = -v18;
    NtfsUpdateFileQuota(a1, v11, &v22, 1, 0);
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, v11, *(_QWORD *)(a3 + 116));
    v13 = v20;
  }
  NtfsUpdateStandardInformation(a1, v11, 0LL);
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 176) + 2152LL));
  if ( v13 )
  {
    v20 = v13;
    NtfsDereferenceSharedSecurity(&v20);
  }
  ExReleasePushLockEx(v11 + 216, 0LL);
  if ( *(void **)(v11 + 120) != v7 )
  {
    if ( v7 )
      NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v11 + 96), &v23, 0);
  }
}
