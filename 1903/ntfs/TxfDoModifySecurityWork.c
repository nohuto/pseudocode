/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C0241478
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C02469A4 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C021138C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C02333EC (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  void *v9; // r13
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rbx
  char v22; // [rsp+50h] [rbp-C8h]
  volatile signed __int32 *v23; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-B0h]
  PVOID v26; // [rsp+70h] [rbp-A8h] BYREF
  int v27; // [rsp+78h] [rbp-A0h]
  __int64 v28; // [rsp+80h] [rbp-98h]
  volatile signed __int32 *v29; // [rsp+88h] [rbp-90h]
  _QWORD v30[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v31; // [rsp+138h] [rbp+20h]

  v28 = 0LL;
  v25 = 0LL;
  v29 = 0LL;
  memset(v30, 0, 0x58uLL);
  v9 = 0LL;
  v26 = 0LL;
  v22 = 0;
  if ( a4 )
  {
    v31 = *(_DWORD *)(a3 + 136);
    v10 = *(_DWORD *)(a3 + 144);
    v11 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v31 = *(_DWORD *)(a3 + 128);
    v10 = *(_DWORD *)(a3 + 140);
    v11 = *(unsigned int *)(a3 + 124);
  }
  v24 = a3 + v11;
  v12 = *(_QWORD *)(a2 + 24);
  v28 = v12;
  v13 = *(_QWORD *)(v12 + 168);
  v25 = v13;
  v14 = a1;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 176), 0);
    v22 = 1;
    NtfsAcquireExclusiveScbEx(a1, v12, 0);
    v15 = a5;
    v14 = a1;
  }
  else
  {
    v15 = v12;
  }
  NtfsAcquireExclusiveScbEx(v14, v15, 0);
  v16 = *(volatile signed __int32 **)(v13 + 208);
  v23 = v16;
  v29 = v16;
  v27 = *(_DWORD *)(v13 + 272);
  *(_QWORD *)(v13 + 208) = 0LL;
  v17 = NtfsCacheSharedSecurityByDescriptor(a1, v24, v31, 1);
  *(_QWORD *)(v13 + 208) = v17;
  *(_DWORD *)(v13 + 272) = *(_DWORD *)(v17 + 12);
  v18 = *(_DWORD *)(v13 + 256);
  if ( v18 && v10 && v18 != v10 )
  {
    if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3243988, v19, (int *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA200317FD4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3243988LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v25, 3243988LL);
    }
    v20 = *(unsigned __int16 *)(v30[0] + 20LL);
    v24 = -*(_QWORD *)(v20 + v30[0] + 56);
    v21 = v24;
    NtfsCleanupAttributeContext(v20, v30);
    NtfsUpdateFileQuota(a1, v13, &v24, 1, 0);
    v9 = *(void **)(v13 + 120);
    v26 = v9;
    *(_DWORD *)(v13 + 256) = v10;
    *(_QWORD *)(v13 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 96), v10);
    v24 = -v21;
    NtfsUpdateFileQuota(a1, v13, &v24, 1, 0);
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, v13, *(_QWORD *)(a3 + 116));
    v16 = v23;
  }
  NtfsUpdateStandardInformation(a1, v13, 0LL);
  if ( v22 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 176) + 2160LL));
  if ( v16 )
  {
    v23 = v16;
    NtfsDereferenceSharedSecurity(&v23);
  }
  if ( *(void **)(v13 + 120) != v9 && v9 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 96), &v26, 0);
}
