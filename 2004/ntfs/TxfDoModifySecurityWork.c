/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C026B4D8
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C0270A84 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027C4D4 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C014DA80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02377E0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0238158 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C025D4C8 (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  void *v9; // r13
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rbx
  char v21; // [rsp+50h] [rbp-C8h]
  volatile signed __int32 *v22; // [rsp+58h] [rbp-C0h] BYREF
  int v23; // [rsp+60h] [rbp-B8h]
  __int64 v24; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-A8h]
  PVOID v26; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-98h]
  volatile signed __int32 *v28; // [rsp+88h] [rbp-90h]
  _QWORD v29[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v30; // [rsp+138h] [rbp+20h]

  v27 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v23 = 0;
  memset(v29, 0, 0x58uLL);
  v9 = 0LL;
  v26 = 0LL;
  v21 = 0;
  if ( a4 )
  {
    v30 = *(_DWORD *)(a3 + 136);
    v10 = *(_DWORD *)(a3 + 144);
    v11 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v30 = *(_DWORD *)(a3 + 128);
    v10 = *(_DWORD *)(a3 + 140);
    v11 = *(unsigned int *)(a3 + 124);
  }
  v24 = a3 + v11;
  v12 = *(_QWORD *)(a2 + 24);
  v27 = v12;
  v13 = *(_QWORD *)(v12 + 168);
  v25 = v13;
  v14 = a5;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 176), 0);
    v21 = 1;
    NtfsAcquireExclusiveScbEx(a1, v12, 0);
  }
  else
  {
    v14 = v12;
  }
  NtfsAcquireExclusiveScbEx(a1, v14, 0);
  v15 = *(volatile signed __int32 **)(v13 + 208);
  v22 = v15;
  v28 = v15;
  v23 = *(_DWORD *)(v13 + 272);
  *(_QWORD *)(v13 + 208) = 0LL;
  v16 = NtfsCacheSharedSecurityByDescriptor(a1, v24, v30, 1);
  *(_QWORD *)(v13 + 208) = v16;
  *(_DWORD *)(v13 + 272) = *(_DWORD *)(v16 + 12);
  v17 = *(_DWORD *)(v13 + 256);
  if ( v17 && v10 && v17 != v10 )
  {
    if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3244033, v18, (int *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA200318001LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3244033LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v25, 3244033LL);
    }
    v19 = *(unsigned __int16 *)(v29[0] + 20LL);
    v24 = -*(_QWORD *)(v19 + v29[0] + 56);
    v20 = v24;
    NtfsCleanupAttributeContext(v19, v29);
    NtfsUpdateFileQuota(a1, v13, &v24, 1, 0);
    v9 = *(void **)(v13 + 120);
    v26 = v9;
    *(_DWORD *)(v13 + 256) = v10;
    *(_QWORD *)(v13 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 96), v10);
    v24 = -v20;
    NtfsUpdateFileQuota(a1, v13, &v24, 1, 0);
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, v13, *(_QWORD *)(a3 + 116));
    v15 = v22;
  }
  NtfsUpdateStandardInformation(a1, v13, 0LL);
  if ( v21 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v12 + 176));
  if ( v15 )
  {
    v22 = v15;
    NtfsDereferenceSharedSecurity(&v22);
  }
  if ( *(void **)(v13 + 120) != v9 && v9 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 96), &v26, 0);
}
