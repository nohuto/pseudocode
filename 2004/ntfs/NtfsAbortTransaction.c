/*
 * XREFs of NtfsAbortTransaction @ 0x1C0178610
 * Callers:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C023F5AC (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0250C90 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0008308 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessCancelList @ 0x1C000C2A0 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C000C7C8 (TxfProcessTxfFcbCleanupList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0103728 (NtfsProcessRollbackListPriv.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     LfsReadLogRecord @ 0x1C017844C (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0178AC4 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0178DDC (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C017903C (OpenAttributeForRestart.c)
 *     NtfsCheckLogRecord @ 0x1C0179278 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0179654 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C02538C4 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025BB6C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  _QWORD **v7; // rdx
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // r12d
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned int v16; // ecx
  int v17; // r15d
  __int64 v18; // rsi
  __int64 v19; // r8
  char v20; // r14
  void *v21; // r15
  int v22; // ecx
  LARGE_INTEGER v23; // rax
  __int64 v24; // rdx
  unsigned __int16 *v25; // rdx
  unsigned __int16 *v26; // rax
  void *Src; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-C8h] BYREF
  int v31; // [rsp+88h] [rbp-C0h]
  __int64 v32; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v34[21]; // [rsp+A0h] [rbp-A8h] BYREF
  int v35; // [rsp+160h] [rbp+18h]
  char v36; // [rsp+168h] [rbp+20h]

  memset(v34, 0, 0x58uLL);
  v6 = *(_DWORD *)(a1 + 24);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_68e700daee333e48d538c4a29daf4fa8_Traceguids,
      a1,
      *(_DWORD *)(a1 + 24));
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    LODWORD(Src) = *(_DWORD *)(a1 + 24);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_68e700daee333e48d538c4a29daf4fa8_Traceguids,
      a1,
      Src);
  }
  v7 = (_QWORD **)(a1 + 272);
  if ( *v7 != v7 )
    NtfsProcessRollbackListPriv(a1, v7, 4, 0LL);
  *(_DWORD *)(a1 + 16) &= ~4u;
  LOBYTE(v7) = 1;
  TxfProcessTxfFcbCleanupList(a1, (__int64)v7, 0LL, 0LL);
  LOBYTE(v8) = 1;
  TxfProcessCancelList(a1, v8);
  v9 = *(void **)(a1 + 416);
  v10 = 0;
  if ( v9 )
  {
    TxfRestoreIsoSnapshots(v9);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a3 )
  {
    v25 = *(unsigned __int16 **)(a2 + 1272);
    v16 = a3 - (_DWORD)v25;
    if ( (v25[3] & 1) != 0 )
      v16 = (v16 - 24) / *v25 + 1;
    *(_DWORD *)(a1 + 24) = v16;
    v15 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v26 = *(unsigned __int16 **)(a2 + 1272);
    v17 = *v26;
    v35 = v17;
    v12 = v26[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v11 = *(unsigned __int16 **)(a2 + 1272);
    v35 = *v11;
    v12 = v11[3];
    v13 = *(unsigned int *)(a1 + 24);
    if ( (v12 & 1) != 0 )
      v14 = (__int64)v11 + (unsigned int)*v11 * ((_DWORD)v13 - 1) + 24;
    else
      v14 = (__int64)v11 + v13;
    v15 = *(_QWORD *)(v14 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    v16 = *(_DWORD *)(a1 + 24);
    v17 = v35;
  }
  v36 = v12;
  v33 = v15;
  if ( v16 != v6 )
    v10 = v6;
  if ( v15 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v15, 1, v34, (_DWORD *)(a1 + 448));
    do
    {
      v32 = 0LL;
      v18 = v34[9];
      v34[12] = v34[9];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v34,
                               v34[9],
                               v34[8],
                               HIDWORD(v34[7]),
                               v17,
                               v12,
                               a1 + 448) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966708, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0274LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966708LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966708LL);
      }
      if ( *(_WORD *)(v18 + 2) )
      {
        v30 = 0LL;
        v20 = 0;
        OpenAttributeForRestart(a1, a2, v19, &v30);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v30 + 168) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v30, 0);
          v20 = 1;
        }
        v21 = 0LL;
        v22 = *(unsigned __int16 *)(v18 + 10);
        v31 = v22;
        if ( !BYTE2(v34[10]) )
          v21 = (void *)(v18 + *(unsigned __int16 *)(v18 + 8));
        LODWORD(Size) = v22;
        DoAction(a1, v21, Size, v34[8], 0LL, v30, (__int64)&Bcb, (__int64)&v32);
        v23 = NtfsWriteLog(
                a1,
                v30,
                Bcb,
                *(unsigned __int16 *)(v18 + 2),
                (__int64 *)v21,
                v31,
                1,
                &v34[5],
                *(unsigned __int16 *)(v18 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v18 + 20) << 9)
              + (*(_QWORD *)(v18 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v18 + 16),
                *(_WORD *)(v18 + 18),
                *(unsigned __int16 *)(v18 + 14) << *(_DWORD *)(a2 + 488));
        if ( v32 )
          *(LARGE_INTEGER *)v32 = v23;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v20 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v30 + 168), 0);
        v17 = v35;
        LOBYTE(v12) = v36;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), v34, &v33, a1 + 448) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(v24) = 1;
      NtfsProcessNewLengthQueue(a1, v24);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v34);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  *(_DWORD *)(a1 + 24) = v10;
}
