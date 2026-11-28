/*
 * XREFs of NtfsAbortTransaction @ 0x1C01192EC
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C190 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C0216CF4 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0227E28 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C00020E8 (NtfsFreeRestartTableIndex.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     TxfProcessCancelList @ 0x1C0019A34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0019C54 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0118534 (NtfsProcessRollbackListPriv.c)
 *     LfsReadLogRecord @ 0x1C0119128 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01197DC (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0119AF0 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C0119C3C (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C011A0A4 (OpenAttributeForRestart.c)
 *     LfsTerminateLogQuery @ 0x1C011A728 (LfsTerminateLogQuery.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0229D54 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C023144C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  PDEVICE_OBJECT v7; // rcx
  _QWORD **v8; // rdx
  __int64 v9; // rax
  void *v10; // rcx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rbx
  unsigned int v15; // ecx
  int v16; // r12d
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // r8
  char v20; // r15
  __int64 v21; // r13
  void *v22; // r12
  DWORD v23; // ecx
  LARGE_INTEGER v24; // rax
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  unsigned __int16 *v27; // rax
  void *Src; // [rsp+20h] [rbp-138h]
  size_t Size; // [rsp+28h] [rbp-130h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  int v31; // [rsp+80h] [rbp-D8h]
  __int64 v32; // [rsp+88h] [rbp-D0h] BYREF
  LARGE_INTEGER v33; // [rsp+90h] [rbp-C8h]
  __int64 v34; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v36[21]; // [rsp+B0h] [rbp-A8h] BYREF
  int v37; // [rsp+170h] [rbp+18h]
  char v38; // [rsp+178h] [rbp+20h]

  memset(v36, 0, 0x58uLL);
  v6 = *(_DWORD *)(a1 + 24);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
      a1,
      *(_DWORD *)(a1 + 24));
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    LODWORD(Src) = *(_DWORD *)(a1 + 24);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
      a1,
      Src);
  }
  v8 = (_QWORD **)(a1 + 272);
  if ( *v8 != v8 )
    NtfsProcessRollbackListPriv((__int64)v7, v8, 4u, 0LL);
  *(_DWORD *)(a1 + 16) &= ~4u;
  v9 = *(_QWORD *)(a1 + 432);
  if ( v9 && v9 != a1 + 432 )
    TxfProcessTxfFcbCleanupListInternal(a1, 1, 0LL, 0);
  TxfProcessCancelList(a1, 1);
  v10 = *(void **)(a1 + 416);
  if ( v10 )
  {
    TxfRestoreIsoSnapshots(v10);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a3 )
  {
    v26 = *(unsigned __int16 **)(a2 + 1264);
    if ( (v26[3] & 1) != 0 )
      v15 = ((int)a3 - (int)v26 - 24) / (unsigned int)*v26 + 1;
    else
      v15 = a3 - *(_DWORD *)(a2 + 1264);
    *(_DWORD *)(a1 + 24) = v15;
    v14 = *(_QWORD *)(a3 + 24);
    v34 = v14;
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v27 = *(unsigned __int16 **)(a2 + 1264);
    v16 = *v27;
    v37 = v16;
    v12 = v27[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1160), 1u);
    v11 = *(unsigned __int16 **)(a2 + 1264);
    v37 = *v11;
    v12 = v11[3];
    if ( (v12 & 1) != 0 )
      v13 = (__int64)v11 + (unsigned int)*v11 * (*(_DWORD *)(a1 + 24) - 1) + 24;
    else
      v13 = (__int64)v11 + *(unsigned int *)(a1 + 24);
    v14 = *(_QWORD *)(v13 + 24);
    v34 = v14;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1160));
    v15 = *(_DWORD *)(a1 + 24);
    v16 = v37;
  }
  v38 = v12;
  v17 = 0;
  if ( v15 != v6 )
    v17 = v6;
  v31 = v17;
  if ( v14 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v14, 1, v36, (_DWORD *)(a1 + 448));
    do
    {
      v18 = v36[9];
      v36[12] = v36[9];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v36,
                               v36[9],
                               v36[8],
                               HIDWORD(v36[7]),
                               v16,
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
        v32 = 0LL;
        v20 = 0;
        OpenAttributeForRestart(a1, a2, v19, &v32);
        v21 = v32;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v32 + 168) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v21, 0);
          v20 = 1;
        }
        v22 = 0LL;
        v23 = *(unsigned __int16 *)(v18 + 10);
        v33.LowPart = v23;
        if ( !BYTE2(v36[10]) )
          v22 = (void *)(v18 + *(unsigned __int16 *)(v18 + 8));
        LODWORD(Size) = v23;
        DoAction(a1, a2, v22, Size, v36[8], 0LL, v21, (int)&Bcb, (__int64)&v35);
        v24 = NtfsWriteLog(
                a1,
                v21,
                Bcb,
                *(unsigned __int16 *)(v18 + 2),
                (__int64 *)v22,
                v33.LowPart,
                1,
                &v36[5],
                *(unsigned __int16 *)(v18 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v18 + 20) << 9)
              + (*(_QWORD *)(v18 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v18 + 16),
                *(_WORD *)(v18 + 18),
                *(unsigned __int16 *)(v18 + 14) << *(_DWORD *)(a2 + 488));
        v33 = v24;
        if ( v35 )
          *(LARGE_INTEGER *)v35 = v24;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v20 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 168), 0);
        LOBYTE(v12) = v38;
        v16 = v37;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), v36, &v34, a1 + 448) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(v25) = 1;
      NtfsProcessNewLengthQueue(a1, v25);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v36);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
    NtfsFreeRestartTableIndex(a2 + 1056, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1264) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5304), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
  }
  *(_DWORD *)(a1 + 24) = v31;
}
