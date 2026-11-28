/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C01DDAB0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C01429F0 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0024198 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     McTemplateK0pqd @ 0x1C00429E8 (McTemplateK0pqd.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00BA4E4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00BA574 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C0156E5C (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022E63C (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  __int64 v6; // r14
  int v8; // eax
  struct _FAST_MUTEX *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v13; // rcx
  const GUID *v14; // rbx
  struct _MCGEN_TRACE_CONTEXT *v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rdx
  struct _MCGEN_TRACE_CONTEXT *v18; // rcx
  volatile signed __int32 *v19; // rsi
  int v20; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  PVOID v26; // rbx
  __int64 v27; // r14
  struct _FAST_MUTEX *v28; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-108h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-100h]
  char v32; // [rsp+40h] [rbp-E8h]
  char v33; // [rsp+41h] [rbp-E7h]
  char v34; // [rsp+42h] [rbp-E6h]
  int v35; // [rsp+44h] [rbp-E4h]
  PVOID v36; // [rsp+48h] [rbp-E0h] BYREF
  int v37[2]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h]
  int v39; // [rsp+64h] [rbp-C4h]
  _QWORD *v40; // [rsp+68h] [rbp-C0h]
  HANDLE ThreadHandle; // [rsp+70h] [rbp-B8h] BYREF
  int v42[2]; // [rsp+78h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-A8h] BYREF
  _BYTE v44[8]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-70h] BYREF
  const GUID *v46; // [rsp+C0h] [rbp-68h]
  _QWORD v47[12]; // [rsp+C8h] [rbp-60h] BYREF
  int v49; // [rsp+140h] [rbp+18h] BYREF
  __int64 v50; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v35 = 0;
  memset(v47, 0, 0x20uLL);
  v5 = 0LL;
  v40 = 0LL;
  v49 = 0;
  v36 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  P = 0LL;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v6 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v37, &v45, (__int64)v42, (__int64)v44, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 721260LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721261LL);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v6 + 24);
  v39 = v8;
  if ( v8 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v37 + 4LL) & 2) == 0 && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721448LL);
      v35 = -1073741790;
      v5 = v40;
    }
    goto LABEL_41;
  }
  if ( v8 != 5488640 )
    goto LABEL_41;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 721299LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721299LL);
  }
  v9 = (struct _FAST_MUTEX *)(*(_QWORD *)v37 + 6496LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v37 + 6496LL));
  while ( 1 )
  {
    v10 = *(_QWORD *)v37;
    if ( !*(_BYTE *)(*(_QWORD *)v37 + 6552LL) )
      break;
    ExReleaseFastMutexUnsafe(v9);
    KeWaitForSingleObject((PVOID)(v10 + 6560), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v9);
  }
  v11 = *(_QWORD *)v37;
  *(_BYTE *)(*(_QWORD *)v37 + 6552LL) = 1;
  ExReleaseFastMutexUnsafe(v9);
  v34 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, 0x38uLL);
  *PoolWithTag = v11;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 4), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13);
    if ( !ActivityIdThread )
      goto LABEL_18;
    v14 = (const GUID *)(PoolWithTag + 2);
    *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
LABEL_29:
    PoolWithTag[1] = v14;
    goto LABEL_19;
  }
  v14 = (const GUID *)(PoolWithTag + 2);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 2) >= 0 )
    goto LABEL_29;
LABEL_18:
  v14 = 0LL;
  PoolWithTag[1] = 0LL;
LABEL_19:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq(v15, &WORKITEM_QUEUE, v14, P, Timeout);
  }
  v16 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v4 = v16;
  v35 = v16;
  if ( v16 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      v46 = (const GUID *)PoolWithTag[1];
      LODWORD(StartRoutine) = v16;
      LODWORD(Timeouta) = 12;
      McTemplateK0pqd(v18, v17, v46, P, Timeouta, StartRoutine);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v32 = 1;
    TxfSeekFirstRM(*(__int64 *)v37, (volatile signed __int32 **)&v36);
    while ( 1 )
    {
      v19 = (volatile signed __int32 *)v36;
      if ( !v36 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v36 + 3) + 912LL), 1u);
      _InterlockedIncrement(v19 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v36 + 11);
      v33 = 1;
      v20 = TxfFreezeRmForSnapshot(a1);
      v4 = v20;
      v35 = v20;
      if ( v20 == -1072103419 )
      {
        v4 = 0;
        v35 = 0;
      }
      else if ( v20 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v36);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, &v49);
      v35 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v47[1], NotificationEvent, 0);
  v47[0] = a1;
  v5 = v47;
  v40 = v47;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_41:
  if ( v4 >= 0 )
  {
    v23 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v23 - 72) = *(_OWORD *)v23;
    *(_OWORD *)(v23 - 56) = *(_OWORD *)(v23 + 16);
    *(_OWORD *)(v23 - 40) = *(_OWORD *)(v23 + 32);
    *(_QWORD *)(v23 - 24) = *(_QWORD *)(v23 + 48);
    *(_BYTE *)(v23 - 69) = 0;
    v24 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v24 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v24 - 8) = v5;
    *(_BYTE *)(v24 - 69) = 0;
    *(_BYTE *)(v24 - 69) = 64;
    *(_BYTE *)(v24 - 69) = -64;
    *(_BYTE *)(v24 - 69) = -32;
    v35 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)v37 + 224LL),
            (__int64)a2,
            *(__int64 *)v37,
            *(_QWORD **)v42,
            0LL,
            &v50);
    if ( v35 >= 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v35 = v50;
      if ( (_DWORD)v50 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_54;
    }
    if ( NtfsStatusDebugFlags )
    {
      v22 = 721513LL;
      goto LABEL_44;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v22 = 721467LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, v22);
  }
  NtfsExtendedCompleteRequestInternal(0LL, a2, v35, a2 != 0LL, 0);
  if ( a1 && *(_IRP **)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = 0LL;
LABEL_54:
  if ( v49 )
  {
    v25 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v25 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v25, 54);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v37 + 2160LL));
    }
  }
  if ( v39 == 5488640 )
  {
    if ( v36 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v36 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v36);
      v36 = 0LL;
    }
    if ( v33 )
    {
      TxfSeekFirstRM(*(__int64 *)v37, (volatile signed __int32 **)&v36);
      while ( 1 )
      {
        v26 = v36;
        if ( !v36 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v36 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v26 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v26 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v36);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v36);
      }
    }
    if ( v32 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v34 )
    {
      v27 = *(_QWORD *)v37;
      v28 = (struct _FAST_MUTEX *)(*(_QWORD *)v37 + 6496LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v37 + 6496LL));
      *(_BYTE *)(v27 + 6552) = 0;
      KeSetEvent((PRKEVENT)(v27 + 6560), 0, 0);
      ExReleaseFastMutexUnsafe(v28);
    }
    if ( P && !v32 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return (unsigned int)v35;
}
