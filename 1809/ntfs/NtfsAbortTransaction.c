/*
 * XREFs of NtfsAbortTransaction @ 0x1C02082AC
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C020AE18 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002E57C (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsProcessNewLengthQueue @ 0x1C00E85D4 (NtfsProcessNewLengthQueue.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0108BEC (NtfsProcessRollbackListPriv.c)
 *     NtfsCheckLogRecord @ 0x1C01BEDA4 (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  _QWORD **v7; // rdx
  __int64 v8; // rcx
  void *v9; // rcx
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // r14
  unsigned __int16 *v13; // rax
  unsigned int v14; // r12d
  unsigned __int16 v15; // r15
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int16 *v20; // r14
  char v21; // r15
  __int64 v22; // r13
  unsigned int *v23; // r12
  int v24; // ecx
  LARGE_INTEGER v25; // rax
  void *Src; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  int v29; // [rsp+80h] [rbp-C8h]
  int v30; // [rsp+84h] [rbp-C4h]
  __int64 v31; // [rsp+88h] [rbp-C0h] BYREF
  ULONG pulResult[2]; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v33[3]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v34[40]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v36; // [rsp+ECh] [rbp-5Ch]
  int v37; // [rsp+F0h] [rbp-58h]
  unsigned __int16 *v38; // [rsp+F8h] [rbp-50h]
  char v39; // [rsp+102h] [rbp-46h]
  unsigned int v40; // [rsp+160h] [rbp+18h]
  char v41; // [rsp+168h] [rbp+20h]

  v6 = *(_DWORD *)(a1 + 20);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
      a1,
      *(_DWORD *)(a1 + 20));
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(Src) = *(_DWORD *)(a1 + 20);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
      a1,
      Src);
  }
  v7 = (_QWORD **)(a1 + 240);
  if ( *v7 != v7 )
    NtfsProcessRollbackListPriv(a1, v7, 4, 0LL);
  *(_DWORD *)(a1 + 12) &= ~4u;
  v8 = *(_QWORD *)(a1 + 400);
  if ( v8 && v8 != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 1, 0LL, 0);
  TxfProcessCancelList(a1, 1);
  v9 = *(void **)(a1 + 384);
  if ( v9 )
  {
    TxfRestoreIsoSnapshots(v9);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  if ( a3 )
  {
    v10 = *(unsigned __int16 **)(a2 + 1256);
    v11 = a3 - (_DWORD)v10;
    if ( (v10[3] & 1) != 0 )
      v11 = (v11 - 24) / *v10 + 1;
    *(_DWORD *)(a1 + 20) = v11;
    v12 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v13 = *(unsigned __int16 **)(a2 + 1256);
    v14 = *v13;
    v40 = v14;
    v15 = v13[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 20) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1152), 1u);
    v16 = *(unsigned __int16 **)(a2 + 1256);
    v40 = *v16;
    v15 = v16[3];
    v17 = *(unsigned int *)(a1 + 20);
    if ( (v15 & 1) != 0 )
      v18 = (__int64)v16 + (unsigned int)*v16 * ((_DWORD)v17 - 1) + 24;
    else
      v18 = (__int64)v16 + v17;
    v12 = *(_QWORD *)(v18 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
    v11 = *(_DWORD *)(a1 + 20);
    v14 = v40;
  }
  v41 = v15;
  v33[0] = v12;
  v19 = 0;
  if ( v11 != v6 )
    v19 = v6;
  v30 = v19;
  if ( v12 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 224), v12, 1LL, v34, a1 + 416);
    do
    {
      v20 = v38;
      v33[1] = v38;
      if ( !NtfsCheckLogRecord(a2, (__int64)v34, v38, v37, v36, v14, v15, (_DWORD *)(a1 + 416)) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966738, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0292LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966738LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966738LL);
      }
      if ( v20[1] )
      {
        v31 = 0LL;
        v21 = 0;
        OpenAttributeForRestart(a1, a2, v20, &v31);
        v22 = v31;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v31 + 168) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
          v21 = 1;
        }
        v23 = 0LL;
        v24 = v20[5];
        v29 = v24;
        if ( !v39 )
          v23 = (unsigned int *)((char *)v20 + v20[4]);
        LODWORD(Size) = v24;
        DoAction(
          a1,
          a2,
          (__int64)v20,
          v20[1],
          v23,
          Size,
          v37,
          0LL,
          (unsigned __int16 *)v22,
          (__int64)&Bcb,
          (__int64)pulResult);
        v25 = NtfsWriteLog(
                a1,
                v22,
                Bcb,
                v20[1],
                (__int64 *)v23,
                v29,
                1,
                &v35,
                v20[3],
                ((unsigned __int64)v20[10] << 9) + (*((_QWORD *)v20 + 3) << *(_DWORD *)(a2 + 480)),
                v20[8],
                v20[9],
                v20[7] << *(_DWORD *)(a2 + 480));
        if ( *(_QWORD *)pulResult )
          **(_QWORD **)pulResult = v25.QuadPart;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v21 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 168), 0);
        LOBYTE(v15) = v41;
        v14 = v40;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 224), v34, v33, a1 + 416) );
    if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
      NtfsProcessNewLengthQueue(a1, 1);
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v34);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
    NtfsFreeRestartTableIndex(a2 + 1048, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5288), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
  }
  *(_DWORD *)(a1 + 20) = v30;
}
