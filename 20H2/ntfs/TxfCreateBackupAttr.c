/*
 * XREFs of TxfCreateBackupAttr @ 0x1C0258F40
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0055E74 (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028A8C (NtfsReleaseExclusiveScbIfOwned.c)
 *     TxfCurrentWritableVersion @ 0x1C002DE5C (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C0055200 (TxfAttachBackupAttributeToTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C016CF70 (TxfDereferenceTxfVscb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01739A0 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237228 (NtfsAcquireQuotaControl.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C025B1EC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C025EF14 (TxfWriteMoveAttrLogRecord.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r13
  volatile signed __int32 *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  PSLIST_ENTRY Scb; // r14
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int16 v23; // cx
  __int64 v24; // rax
  __int64 v26; // [rsp+20h] [rbp-B8h]
  __int64 v27; // [rsp+20h] [rbp-B8h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v29; // [rsp+78h] [rbp-60h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp-58h]
  PSLIST_ENTRY v31; // [rsp+88h] [rbp-50h]
  __int64 v32; // [rsp+90h] [rbp-48h]
  __int128 v33; // [rsp+98h] [rbp-40h] BYREF

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v13 = *a4;
  *((_QWORD *)&v33 + 1) = *a4 + *(unsigned __int16 *)(*a4 + 10LL);
  LOWORD(v33) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v33) = v33;
  v14 = 128LL;
  if ( *(_DWORD *)v13 == 128 )
  {
    Scb = NtfsCreateScb(a1, a3, 128, (const void **)&v33, a6 == 0, 0LL, 0LL);
    v31 = Scb;
    v11 = 1;
    v16 = TxfCurrentWritableVersion((__int64)Scb[32].Next, 0, 1);
    v30 = (volatile signed __int32 *)v16;
    NtfsCleanupAttributeContext(v17, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&Scb[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
            (unsigned int)Scb[15].Next,
            (PCUNICODE_STRING)(&Scb[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)a4)
      && ((__int64)Scb[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        2644061,
        v18,
        (int *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
        *((_QWORD *)&Scb[10].Next + 1),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028585DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2644061LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&Scb[10].Next + 1) + 8,
        *((_QWORD *)&Scb[10].Next + 1),
        2644061LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, a4, a7);
    v32 = *a4;
    *((_QWORD *)&v33 + 1) = v32 + *(unsigned __int16 *)(v32 + 10);
    v29 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 304, v32, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1, *(_QWORD *)(a3 + 120));
    TxfMoveAttrInternal(a1, (__int64)a4, a7, (__int64)&FileObject);
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, a5);
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v19,
      v20,
      v26,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v29,
      &v29,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v21,
      v22,
      v27,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v29,
      &v29,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1);
    if ( !*(_QWORD *)(v16 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v16, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v16 + 8), 4u);
    if ( !*((_WORD *)&Scb[15].Next + 4) )
    {
      v23 = *((_WORD *)&v31[27].Next + 6);
      if ( v23 < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 320) + 4LL) |= 0x20u;
        v23 = *((_WORD *)&Scb[27].Next + 6);
      }
      if ( (_BYTE)v23 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 320) + 4LL) |= 0x10u;
        v23 = *((_WORD *)&Scb[27].Next + 6);
      }
      if ( (v23 & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 320) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = v30;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 6) )
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    v24 = *((_QWORD *)v10 + 3);
    if ( v24 && (*(_DWORD *)(v24 + 184) & 0x4000) == 0 )
    {
      *((_DWORD *)v10 + 22) = 0;
      *((_QWORD *)v10 + 12) = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12, 0, v14, 0);
  return v11;
}
