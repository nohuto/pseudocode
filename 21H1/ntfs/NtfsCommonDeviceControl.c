/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C0207E60
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C0101D80 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C000B05C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C00457C0 (McTemplateK0pqd_EtwWriteTransfer.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00FD898 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FD928 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C01530EC (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A6D8 (TxfFreezeRmForSnapshot.c)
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
  __int64 v14; // rdx
  __int64 v15; // rcx
  const GUID *v16; // rbx
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rsi
  unsigned int v22; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  PVOID v29; // rbx
  __int64 v30; // r14
  struct _FAST_MUTEX *v31; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-108h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-100h]
  char v35; // [rsp+40h] [rbp-E8h]
  char v36; // [rsp+41h] [rbp-E7h]
  char v37; // [rsp+42h] [rbp-E6h]
  unsigned int v38; // [rsp+44h] [rbp-E4h]
  PVOID v39; // [rsp+48h] [rbp-E0h] BYREF
  int v40[2]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h]
  int v42; // [rsp+64h] [rbp-C4h]
  HANDLE ThreadHandle; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD *v44; // [rsp+70h] [rbp-B8h]
  __int64 v45; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+80h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-A0h] BYREF
  _QWORD v48[4]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-50h] BYREF
  const GUID *v50; // [rsp+E0h] [rbp-48h]
  int v52; // [rsp+140h] [rbp+18h] BYREF
  __int64 v53; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v38 = 0;
  LODWORD(v53) = 0;
  memset(v48, 0, sizeof(v48));
  v5 = 0LL;
  v44 = 0LL;
  v52 = 0;
  *(_QWORD *)v40 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v42 = 0;
  v39 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  P = 0LL;
  ThreadHandle = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v40, &v49, (__int64)&v45, (__int64)&v46, 1) != 4 )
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
  v42 = v9;
  if ( v9 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v40 + 4LL) & 2) == 0 && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721451LL);
      v38 = -1073741790;
      v5 = v44;
    }
    goto LABEL_39;
  }
  if ( v9 != 5488640 )
    goto LABEL_39;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721302LL);
  }
  v10 = (struct _FAST_MUTEX *)(*(_QWORD *)v40 + 6568LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v40 + 6568LL));
  while ( 1 )
  {
    v11 = *(_QWORD *)v40;
    if ( !*(_BYTE *)(*(_QWORD *)v40 + 6624LL) )
      break;
    ExReleaseFastMutexUnsafe(v10);
    KeWaitForSingleObject((PVOID)(v11 + 6632), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v10);
  }
  v12 = *(_QWORD *)v40;
  *(_BYTE *)(*(_QWORD *)v40 + 6624LL) = 1;
  ExReleaseFastMutexUnsafe(v10);
  v37 = 1;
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
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15, v14);
    if ( !ActivityIdThread )
      goto LABEL_16;
    v16 = (const GUID *)(PoolWithTag + 1);
    PoolWithTag[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)PoolWithTag + 1) = v16;
    goto LABEL_17;
  }
  v16 = (const GUID *)(PoolWithTag + 1);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 1) >= 0 )
    goto LABEL_27;
LABEL_16:
  v16 = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_QUEUE, v16, P, Timeout);
  }
  v18 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v4 = v18;
  v38 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      v50 = (const GUID *)*((_QWORD *)PoolWithTag + 1);
      LODWORD(StartRoutine) = v18;
      LODWORD(Timeouta) = 12;
      McTemplateK0pqd_EtwWriteTransfer(v20, v19, v50, P, Timeouta, StartRoutine);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v35 = 1;
    TxfSeekFirstRM(*(__int64 *)v40, (volatile signed __int32 **)&v39);
    while ( 1 )
    {
      v21 = (volatile signed __int32 *)v39;
      if ( !v39 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v39 + 3) + 912LL), 1u);
      _InterlockedIncrement(v21 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v39 + 11);
      v36 = 1;
      v22 = TxfFreezeRmForSnapshot(a1);
      v4 = v22;
      v38 = v22;
      if ( v22 == -1072103419 )
      {
        v4 = 0;
        v38 = 0;
      }
      else if ( v22 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v39);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot(a1, &v52);
      v38 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v48[1], NotificationEvent, 0);
  v48[0] = a1;
  v5 = v48;
  v44 = v48;
  *(_DWORD *)(a1 + 8) |= 1u;
LABEL_39:
  if ( v4 >= 0 )
  {
    v26 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v26 - 72) = *(_OWORD *)v26;
    *(_OWORD *)(v26 - 56) = *(_OWORD *)(v26 + 16);
    *(_OWORD *)(v26 - 40) = *(_OWORD *)(v26 + 32);
    *(_QWORD *)(v26 - 24) = *(_QWORD *)(v26 + 48);
    *(_BYTE *)(v26 - 69) = 0;
    v27 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v27 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v27 - 8) = v5;
    *(_BYTE *)(v27 - 69) = 0;
    *(_BYTE *)(v27 - 69) = 64;
    *(_BYTE *)(v27 - 69) = -64;
    *(_BYTE *)(v27 - 69) = -32;
    v38 = NtfsCallStorageDriver(a1, *(_QWORD *)(*(_QWORD *)v40 + 224LL), a2, *(__int64 *)v40, (_QWORD *)v45, 0LL, &v53);
    if ( (v38 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v38 = v53;
      if ( (_DWORD)v53 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_60;
    }
    if ( NtfsStatusDebugFlags )
    {
      v24 = v38;
      if ( v38 < 0xFFFFFFED && v38 != -1073741802 && v38 + 2147483643 > 1 && v38 != -1073741608 )
      {
        v25 = 721517LL;
        goto LABEL_46;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v24 = v38;
    if ( v38 < 0xFFFFFFED && v38 != -1073741802 && v38 + 2147483643 > 1 && v38 != -1073741608 )
    {
      v25 = 721470LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v24, v25);
    }
  }
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v38, v7, 0);
  if ( a1 && *(_QWORD *)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = 0LL;
LABEL_60:
  if ( v52 )
  {
    v28 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v28 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v28, 54);
      NtfsReleaseVcb(a1, *(__int64 *)v40);
    }
  }
  if ( v42 == 5488640 )
  {
    if ( v39 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v39 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v39);
      v39 = 0LL;
    }
    if ( v36 )
    {
      TxfSeekFirstRM(*(__int64 *)v40, (volatile signed __int32 **)&v39);
      while ( 1 )
      {
        v29 = v39;
        if ( !v39 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v39 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v29 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v29 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v39);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v39);
      }
    }
    if ( v35 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v37 )
    {
      v30 = *(_QWORD *)v40;
      v31 = (struct _FAST_MUTEX *)(*(_QWORD *)v40 + 6568LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v40 + 6568LL));
      *(_BYTE *)(v30 + 6624) = 0;
      KeSetEvent((PRKEVENT)(v30 + 6632), 0, 0);
      ExReleaseFastMutexUnsafe(v31);
    }
    if ( P && !v35 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return v38;
}
