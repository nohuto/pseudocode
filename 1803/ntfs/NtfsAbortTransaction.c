/*
 * XREFs of NtfsAbortTransaction @ 0x1C01E3CAC
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C01E6160 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     TxfProcessCancelList @ 0x1C001E53C (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002A8E0 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsProcessNewLengthQueue @ 0x1C00CAE18 (NtfsProcessNewLengthQueue.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010DD94 (NtfsProcessRollbackListPriv.c)
 *     NtfsCheckLogRecord @ 0x1C01A380C (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01FE2E0 (TxfRestoreIsoSnapshots.c)
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0223AA8 (LfsTerminateLogQuery.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r12d
  PDEVICE_OBJECT v7; // rcx
  _QWORD **v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // r14
  unsigned __int16 *v14; // rax
  unsigned int v15; // r13d
  unsigned __int16 v16; // r15
  unsigned __int16 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int *Src; // r12
  unsigned __int16 *v22; // r14
  char v23; // r15
  __int64 v24; // r13
  int v25; // ecx
  LARGE_INTEGER v26; // rax
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  int v29; // [rsp+80h] [rbp-C8h]
  int v30; // [rsp+84h] [rbp-C4h]
  __int64 v31; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v33[3]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v34[40]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v36; // [rsp+ECh] [rbp-5Ch]
  int v37; // [rsp+F0h] [rbp-58h]
  unsigned __int16 *v38; // [rsp+F8h] [rbp-50h]
  char v39; // [rsp+102h] [rbp-46h]
  unsigned int v40; // [rsp+160h] [rbp+18h]
  char v41; // [rsp+168h] [rbp+20h]

  v6 = *(_DWORD *)(a1 + 24);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_be329fa89f2833398793417dbc116280_Traceguids,
      a1,
      v6);
  }
  v8 = (_QWORD **)(a1 + 240);
  if ( *v8 != v8 )
    NtfsProcessRollbackListPriv((__int64)v7, v8, 4, 0LL);
  *(_DWORD *)(a1 + 16) &= ~1u;
  v9 = *(_QWORD *)(a1 + 400);
  if ( v9 && v9 != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 1, 0LL, 0);
  TxfProcessCancelList(a1, 1);
  v10 = *(void **)(a1 + 384);
  if ( v10 )
  {
    TxfRestoreIsoSnapshots(v10);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  if ( a3 )
  {
    v11 = *(unsigned __int16 **)(a2 + 1256);
    v12 = a3 - (_DWORD)v11;
    if ( (v11[3] & 1) != 0 )
      v12 = (v12 - 24) / *v11 + 1;
    *(_DWORD *)(a1 + 24) = v12;
    v13 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v14 = *(unsigned __int16 **)(a2 + 1256);
    v15 = *v14;
    v40 = v15;
    v16 = v14[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1152), 1u);
    v17 = *(unsigned __int16 **)(a2 + 1256);
    v40 = *v17;
    v16 = v17[3];
    v18 = *(unsigned int *)(a1 + 24);
    if ( (v16 & 1) != 0 )
      v19 = (__int64)v17 + (unsigned int)*v17 * ((_DWORD)v18 - 1) + 24;
    else
      v19 = (__int64)v17 + v18;
    v13 = *(_QWORD *)(v19 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
    v12 = *(_DWORD *)(a1 + 24);
    v15 = v40;
  }
  v41 = v16;
  v33[0] = v13;
  v20 = 0;
  if ( v12 != v6 )
    v20 = v6;
  v30 = v20;
  Src = 0LL;
  if ( v13 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 224), v13, 1LL, v34, a1 + 416);
    do
    {
      v22 = v38;
      v33[1] = v38;
      if ( !NtfsCheckLogRecord(a2, (__int64)v34, v38, v37, v36, v15, v16, (_DWORD *)(a1 + 416)) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966721, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0281LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966721LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966721LL);
      }
      if ( v22[1] )
      {
        v31 = 0LL;
        v23 = 0;
        OpenAttributeForRestart(a1, a2, v22, &v31);
        v24 = v31;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v31 + 168) + 96LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v24, 0);
          v23 = 1;
        }
        v25 = v22[5];
        v29 = v25;
        if ( !v39 )
          Src = (unsigned int *)((char *)v22 + v22[4]);
        LODWORD(Size) = v25;
        DoAction(a1, a2, (__int64)v22, v22[1], Src, Size, v37, 0LL, (unsigned __int16 *)v24, &Bcb, (__int64)&v32);
        v26 = NtfsWriteLog(
                a1,
                v24,
                Bcb,
                v22[1],
                (__int64 *)Src,
                v29,
                1,
                &v35,
                v22[3],
                (v22[10] << 9) + (*((_QWORD *)v22 + 3) << *(_DWORD *)(a2 + 480)),
                v22[8],
                v22[9],
                v22[7] << *(_DWORD *)(a2 + 480));
        Src = 0LL;
        if ( v32 )
          *(LARGE_INTEGER *)v32 = v26;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v23 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 168), 0);
        LOBYTE(v16) = v41;
        v15 = v40;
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
    NtfsFreeRestartTableIndex(a2 + 1048, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5008), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
  }
  *(_DWORD *)(a1 + 24) = v30;
}
