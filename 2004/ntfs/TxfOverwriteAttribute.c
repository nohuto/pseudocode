/*
 * XREFs of TxfOverwriteAttribute @ 0x1C0055CE4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0022B30 (NtfsFreeSnapshotsForFcb.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002CE10 (NtfsUpgradeFileSecurity.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2224 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C0259578 (TxfGetBackupFcb.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  __int64 v7; // r13
  __int64 BackupFcb; // rdi
  int v9; // r9d
  __int64 v10; // r12
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  char v14; // r12
  char BackupAttr; // si
  BOOL v16; // edx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  unsigned int v23; // [rsp+54h] [rbp-C4h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  __int128 v25; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v26[152]; // [rsp+80h] [rbp-98h] BYREF

  v25 = 0LL;
  v7 = *(_QWORD *)(a2 + 168);
  v24 = *(_QWORD *)(a1 + 392);
  BackupFcb = 0LL;
  memset(v26, 0, 0x58uLL);
  if ( !a3 )
  {
    a3 = v26;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             v7,
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v26)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2643042, v9, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285462LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2643042LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2643042LL);
    }
  }
  v10 = *(_QWORD *)a3;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  if ( !*(_QWORD *)(v7 + 112) )
  {
    LOBYTE(v11) = 1;
    NtfsAddPagingIoToFcb(a1, v7, v11);
  }
  v23 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v23 )
  {
    if ( NtfsStatusDebugFlags
      && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 2643077LL);
    }
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 2643077LL);
  }
  if ( !v12 || (*(_DWORD *)(v12 + 8) & 4) == 0 && (a4 || *(_QWORD *)(v12 + 88)) )
  {
    *((_QWORD *)&v25 + 1) = v10 + *(unsigned __int16 *)(v10 + 10);
    LOWORD(v25) = 2 * *(unsigned __int8 *)(v10 + 9);
    WORD1(v25) = v25;
    BackupFcb = TxfGetBackupFcb(a1, v24, v7, 1, *(_DWORD *)v10, (__int64)&v25);
    v14 = 1;
    v16 = 0;
    if ( *(_QWORD *)(v7 + 120) && (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4512LL) & 0x10) != 0 )
      v16 = *(char *)(a2 + 496) < 0;
    BackupAttr = TxfCreateBackupAttr(a1, BackupFcb, v16, a4);
  }
  else
  {
    TxfSetAttrSize(a1, a2, 0, 0, 0LL, 1);
    v14 = 0;
    BackupAttr = 0;
  }
  if ( a3 == v26 )
    NtfsCleanupAttributeContext(v13, v26);
  if ( v14 )
  {
    if ( *(_DWORD *)(a1 + 24) || (NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, BackupFcb), *(_DWORD *)(a1 + 24)) )
    {
      v17 = 0LL;
      v18 = (_QWORD *)(a1 + 40);
      while ( *v18 && *v18 != BackupFcb )
      {
        v17 = (unsigned int)(v17 + 1);
        ++v18;
        if ( (unsigned int)v17 >= 2 )
          goto LABEL_46;
      }
      *(_QWORD *)(a1 + 8 * v17 + 40) = BackupFcb;
    }
    else
    {
      v19 = BackupFcb;
      if ( *(_WORD *)BackupFcb != 1794 )
        v19 = *(_QWORD *)(BackupFcb + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      v20 = (_QWORD *)(a1 + 40);
      v21 = 2LL;
      do
      {
        if ( *v20 == BackupFcb )
          *v20 = 0LL;
        ++v20;
        --v21;
      }
      while ( v21 );
    }
LABEL_46:
    NtfsReleaseFcbEx(a1, BackupFcb, 0);
  }
  if ( v12 )
    TxfDereferenceTxfVscb((PVOID)v12);
  return BackupAttr;
}
