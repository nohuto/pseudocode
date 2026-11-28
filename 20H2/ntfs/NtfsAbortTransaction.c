/*
 * XREFs of NtfsAbortTransaction @ 0x1C0174660
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0251F10 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E24C (NtfsFreeRestartTableIndex.c)
 *     TxfProcessCancelList @ 0x1C00221F0 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0022718 (TxfProcessTxfFcbCleanupList.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qD @ 0x1C0043FB4 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C014EB78 (NtfsProcessRollbackListPriv.c)
 *     LfsReadLogRecord @ 0x1C017449C (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0174B14 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     NtfsCheckLogRecord @ 0x1C01752C8 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01756A4 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FDB54 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0254B44 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025CDEC (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  _QWORD **v7; // rdx
  void *v8; // rcx
  int v9; // r12d
  unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // ecx
  int v16; // r15d
  __int64 v17; // rsi
  __int64 v18; // r8
  char v19; // r14
  void *v20; // r15
  int v21; // ecx
  LARGE_INTEGER v22; // rax
  __int64 v23; // rdx
  unsigned __int16 *v24; // rdx
  unsigned __int16 *v25; // rax
  void *Src; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-C8h] BYREF
  int v30; // [rsp+88h] [rbp-C0h]
  __int64 v31; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v33[21]; // [rsp+A0h] [rbp-A8h] BYREF
  int v34; // [rsp+160h] [rbp+18h]
  char v35; // [rsp+168h] [rbp+20h]

  memset(v33, 0, 0x58uLL);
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
  TxfProcessCancelList(a1, 1);
  v8 = *(void **)(a1 + 416);
  v9 = 0;
  if ( v8 )
  {
    TxfRestoreIsoSnapshots(v8);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a3 )
  {
    v24 = *(unsigned __int16 **)(a2 + 1272);
    v15 = a3 - (_DWORD)v24;
    if ( (v24[3] & 1) != 0 )
      v15 = (v15 - 24) / *v24 + 1;
    *(_DWORD *)(a1 + 24) = v15;
    v14 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v25 = *(unsigned __int16 **)(a2 + 1272);
    v16 = *v25;
    v34 = v16;
    v11 = v25[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v10 = *(unsigned __int16 **)(a2 + 1272);
    v34 = *v10;
    v11 = v10[3];
    v12 = *(unsigned int *)(a1 + 24);
    if ( (v11 & 1) != 0 )
      v13 = (__int64)v10 + (unsigned int)*v10 * ((_DWORD)v12 - 1) + 24;
    else
      v13 = (__int64)v10 + v12;
    v14 = *(_QWORD *)(v13 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    v15 = *(_DWORD *)(a1 + 24);
    v16 = v34;
  }
  v35 = v11;
  v32 = v14;
  if ( v15 != v6 )
    v9 = v6;
  if ( v14 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v14, 1, v33, (_DWORD *)(a1 + 448));
    do
    {
      v31 = 0LL;
      v17 = v33[9];
      v33[12] = v33[9];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v33,
                               v33[9],
                               v33[8],
                               HIDWORD(v33[7]),
                               v16,
                               v11,
                               a1 + 448) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966708, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0274LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966708LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966708LL);
      }
      if ( *(_WORD *)(v17 + 2) )
      {
        v29 = 0LL;
        v19 = 0;
        OpenAttributeForRestart(a1, a2, v18, &v29);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v29 + 168) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v29, 0);
          v19 = 1;
        }
        v20 = 0LL;
        v21 = *(unsigned __int16 *)(v17 + 10);
        v30 = v21;
        if ( !BYTE2(v33[10]) )
          v20 = (void *)(v17 + *(unsigned __int16 *)(v17 + 8));
        LODWORD(Size) = v21;
        DoAction(a1, v20, Size, v33[8], 0LL, v29, (__int64)&Bcb, (__int64)&v31);
        v22 = NtfsWriteLog(
                a1,
                v29,
                Bcb,
                *(unsigned __int16 *)(v17 + 2),
                (__int64 *)v20,
                v30,
                1,
                &v33[5],
                *(unsigned __int16 *)(v17 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v17 + 20) << 9)
              + (*(_QWORD *)(v17 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v17 + 16),
                *(_WORD *)(v17 + 18),
                *(unsigned __int16 *)(v17 + 14) << *(_DWORD *)(a2 + 488));
        if ( v31 )
          *(LARGE_INTEGER *)v31 = v22;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v19 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v29 + 168), 0);
        v16 = v34;
        LOBYTE(v11) = v35;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), v33, &v32, a1 + 448) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(v23) = 1;
      NtfsProcessNewLengthQueue(a1, v23);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v33);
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
  *(_DWORD *)(a1 + 24) = v9;
}
