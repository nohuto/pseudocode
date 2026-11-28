/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C0207560
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C0118AB0 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C000C64C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C00451F0 (McTemplateK0pqd_EtwWriteTransfer.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B174 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C01145D8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0114668 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A048 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r9
  int v9; // eax
  struct _FAST_MUTEX *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r14
  _OWORD *PoolWithTag; // rsi
  __int64 v14; // rcx
  const GUID *v15; // rbx
  __int64 v16; // rcx
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rsi
  unsigned int v21; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  PVOID v28; // rbx
  __int64 v29; // r14
  struct _FAST_MUTEX *v30; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-108h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-100h]
  char v34; // [rsp+40h] [rbp-E8h]
  char v35; // [rsp+41h] [rbp-E7h]
  char v36; // [rsp+42h] [rbp-E6h]
  unsigned int v37; // [rsp+44h] [rbp-E4h]
  PVOID v38; // [rsp+48h] [rbp-E0h] BYREF
  int v39[2]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h]
  int v41; // [rsp+64h] [rbp-C4h]
  HANDLE ThreadHandle; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD *v43; // [rsp+70h] [rbp-B8h]
  __int64 v44; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+80h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-A0h] BYREF
  _QWORD v47[4]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-50h] BYREF
  const GUID *v49; // [rsp+E0h] [rbp-48h]
  int v51; // [rsp+140h] [rbp+18h] BYREF
  __int64 v52; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v37 = 0;
  LODWORD(v52) = 0;
  memset(v47, 0, sizeof(v47));
  v5 = 0LL;
  v43 = 0LL;
  v51 = 0;
  *(_QWORD *)v39 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v41 = 0;
  v38 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  P = 0LL;
  ThreadHandle = 0LL;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v39, &v48, (__int64)&v44, (__int64)&v45, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 721263LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721264LL);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v6 + 24);
  v41 = v9;
  if ( v9 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v39 + 4LL) & 2) == 0 && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721451LL);
      v37 = -1073741790;
      v5 = v43;
    }
    goto LABEL_39;
  }
  if ( v9 != 5488640 )
    goto LABEL_39;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721302LL);
  }
  v10 = (struct _FAST_MUTEX *)(*(_QWORD *)v39 + 6568LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v39 + 6568LL));
  while ( 1 )
  {
    v11 = *(_QWORD *)v39;
    if ( !*(_BYTE *)(*(_QWORD *)v39 + 6624LL) )
      break;
    ExReleaseFastMutexUnsafe(v10);
    KeWaitForSingleObject((PVOID)(v11 + 6632), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v10);
  }
  v12 = *(_QWORD *)v39;
  *(_BYTE *)(*(_QWORD *)v39 + 6624LL) = 1;
  ExReleaseFastMutexUnsafe(v10);
  v36 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *(_QWORD *)PoolWithTag = v12;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 2), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
    if ( !ActivityIdThread )
      goto LABEL_16;
    v15 = (const GUID *)(PoolWithTag + 1);
    PoolWithTag[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)PoolWithTag + 1) = v15;
    goto LABEL_17;
  }
  v15 = (const GUID *)(PoolWithTag + 1);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 1) >= 0 )
    goto LABEL_27;
LABEL_16:
  v15 = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15, P, Timeout);
  }
  v17 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v4 = v17;
  v37 = v17;
  if ( v17 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      v49 = (const GUID *)*((_QWORD *)PoolWithTag + 1);
      LODWORD(StartRoutine) = v17;
      LODWORD(Timeouta) = 12;
      McTemplateK0pqd_EtwWriteTransfer(v19, v18, v49, P, Timeouta, StartRoutine);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v34 = 1;
    TxfSeekFirstRM(*(__int64 *)v39, (volatile signed __int32 **)&v38);
    while ( 1 )
    {
      v20 = (volatile signed __int32 *)v38;
      if ( !v38 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v38 + 3) + 912LL), 1u);
      _InterlockedIncrement(v20 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v38 + 11);
      v35 = 1;
      v21 = TxfFreezeRmForSnapshot(a1);
      v4 = v21;
      v37 = v21;
      if ( v21 == -1072103419 )
      {
        v4 = 0;
        v37 = 0;
      }
      else if ( v21 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v38);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot(a1, &v51);
      v37 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v47[1], NotificationEvent, 0);
  v47[0] = a1;
  v5 = v47;
  v43 = v47;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_39:
  if ( v4 >= 0 )
  {
    v25 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v25 - 72) = *(_OWORD *)v25;
    *(_OWORD *)(v25 - 56) = *(_OWORD *)(v25 + 16);
    *(_OWORD *)(v25 - 40) = *(_OWORD *)(v25 + 32);
    *(_QWORD *)(v25 - 24) = *(_QWORD *)(v25 + 48);
    *(_BYTE *)(v25 - 69) = 0;
    v26 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v26 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v26 - 8) = v5;
    *(_BYTE *)(v26 - 69) = 0;
    *(_BYTE *)(v26 - 69) = 64;
    *(_BYTE *)(v26 - 69) = -64;
    *(_BYTE *)(v26 - 69) = -32;
    v37 = NtfsCallStorageDriver(a1, *(_QWORD *)(*(_QWORD *)v39 + 224LL), a2, *(__int64 *)v39, (_QWORD *)v44, 0LL, &v52);
    if ( (v37 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v37 = v52;
      if ( (_DWORD)v52 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_60;
    }
    if ( NtfsStatusDebugFlags )
    {
      v23 = v37;
      if ( v37 < 0xFFFFFFED && v37 != -1073741802 && v37 + 2147483643 > 1 && v37 != -1073741608 )
      {
        v24 = 721517LL;
        goto LABEL_46;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v23 = v37;
    if ( v37 < 0xFFFFFFED && v37 != -1073741802 && v37 + 2147483643 > 1 && v37 != -1073741608 )
    {
      v24 = 721470LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v24);
    }
  }
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v37, v7, 0);
  if ( a1 && *(_QWORD *)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = 0LL;
LABEL_60:
  if ( v51 )
  {
    v27 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v27 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v27, 54);
      NtfsReleaseVcb(a1, *(__int64 *)v39);
    }
  }
  if ( v41 == 5488640 )
  {
    if ( v38 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v38 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v38);
      v38 = 0LL;
    }
    if ( v35 )
    {
      TxfSeekFirstRM(*(__int64 *)v39, (volatile signed __int32 **)&v38);
      while ( 1 )
      {
        v28 = v38;
        if ( !v38 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v38 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v28 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v38);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v38);
      }
    }
    if ( v34 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v36 )
    {
      v29 = *(_QWORD *)v39;
      v30 = (struct _FAST_MUTEX *)(*(_QWORD *)v39 + 6568LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v39 + 6568LL));
      *(_BYTE *)(v29 + 6624) = 0;
      KeSetEvent((PRKEVENT)(v29 + 6632), 0, 0);
      ExReleaseFastMutexUnsafe(v30);
    }
    if ( P && !v34 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return v37;
}
