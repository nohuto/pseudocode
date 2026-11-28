/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C01B04B0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     McTemplateK0pqq @ 0x1C003D440 (McTemplateK0pqq.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01FBA08 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, __int64 a2)
{
  int v5; // ebx
  __int64 *v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r9
  int v10; // eax
  struct _FAST_MUTEX *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  const GUID *v17; // rbx
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  volatile signed __int32 *v22; // rsi
  unsigned int v23; // eax
  _OWORD *ActivityIdThread; // rax
  bool v25; // zf
  _DWORD *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  PVOID v30; // rbx
  __int64 v31; // r14
  struct _FAST_MUTEX *v32; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-108h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-100h]
  char v36; // [rsp+40h] [rbp-E8h]
  char v37; // [rsp+41h] [rbp-E7h]
  char v38; // [rsp+42h] [rbp-E6h]
  unsigned int v39; // [rsp+44h] [rbp-E4h]
  PVOID v40; // [rsp+48h] [rbp-E0h] BYREF
  int v41[2]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h]
  int v43; // [rsp+64h] [rbp-C4h]
  __int64 *v44; // [rsp+68h] [rbp-C0h]
  HANDLE ThreadHandle; // [rsp+70h] [rbp-B8h] BYREF
  int v46[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+88h] [rbp-A0h] BYREF
  const GUID *v49; // [rsp+90h] [rbp-98h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-90h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+D0h] [rbp-58h] BYREF
  int v54; // [rsp+140h] [rbp+18h] BYREF
  __int64 v55; // [rsp+148h] [rbp+20h] BYREF

  v5 = 0;
  v39 = 0;
  v6 = 0LL;
  v44 = 0LL;
  v54 = 0;
  v40 = 0LL;
  P = 0LL;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)v41, &v48, (__int64)v46, (__int64)&v47, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 721260LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721261LL);
    return 3221225485LL;
  }
  v10 = *(_DWORD *)(v7 + 24);
  v43 = v10;
  if ( v10 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v41 + 4LL) & 2) == 0 && (*(_BYTE *)(v7 + 2) & 0x10) == 0 )
    {
      v5 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721448LL);
      v39 = -1073741790;
      v6 = v44;
    }
    goto LABEL_41;
  }
  if ( v10 != 5488640 )
    goto LABEL_41;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 721299LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721299LL);
  }
  v11 = (struct _FAST_MUTEX *)(*(_QWORD *)v41 + 6216LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v41 + 6216LL));
  while ( 1 )
  {
    v12 = *(_QWORD *)v41;
    if ( !*(_BYTE *)(*(_QWORD *)v41 + 6272LL) )
      break;
    ExReleaseFastMutexUnsafe(v11);
    KeWaitForSingleObject((PVOID)(v12 + 6280), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v11);
  }
  v13 = *(_QWORD *)v41;
  *(_BYTE *)(*(_QWORD *)v41 + 6272LL) = 1;
  ExReleaseFastMutexUnsafe(v11);
  v38 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, 0x38uLL);
  *PoolWithTag = v13;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 4), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v16, v15);
    if ( !ActivityIdThread )
      goto LABEL_18;
    v17 = (const GUID *)(PoolWithTag + 2);
    *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
LABEL_29:
    PoolWithTag[1] = v17;
    goto LABEL_19;
  }
  v17 = (const GUID *)(PoolWithTag + 2);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 2) >= 0 )
    goto LABEL_29;
LABEL_18:
  v17 = 0LL;
  PoolWithTag[1] = 0LL;
LABEL_19:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq(v18, &WORKITEM_QUEUE, v17, P, Timeout);
  }
  v19 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v5 = v19;
  v39 = v19;
  if ( v19 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      v49 = (const GUID *)PoolWithTag[1];
      LODWORD(StartRoutine) = v19;
      LODWORD(Timeouta) = 12;
      McTemplateK0pqq(v21, v20, v49, P, Timeouta, StartRoutine);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v36 = 1;
    TxfSeekFirstRM(*(__int64 *)v41, (volatile signed __int32 **)&v40);
    while ( 1 )
    {
      v22 = (volatile signed __int32 *)v40;
      if ( !v40 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v40 + 3) + 912LL), 1u);
      _InterlockedIncrement(v22 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v40 + 11);
      v37 = 1;
      v23 = TxfFreezeRmForSnapshot(a1);
      v5 = v23;
      v39 = v23;
      if ( v23 == -1072103419 )
      {
        v5 = 0;
        v39 = 0;
      }
      else if ( v23 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v40);
    }
    if ( v5 >= 0 )
    {
      v5 = NtfsCheckpointForVolumeSnapshot(a1, &v54);
      v39 = v5;
    }
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v51 = a1;
  v6 = &v51;
  v44 = &v51;
  *(_DWORD *)(a1 + 8) |= 1u;
LABEL_41:
  if ( v5 >= 0 )
  {
    v27 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v27 - 72) = *(_OWORD *)v27;
    *(_OWORD *)(v27 - 56) = *(_OWORD *)(v27 + 16);
    *(_OWORD *)(v27 - 40) = *(_OWORD *)(v27 + 32);
    *(_QWORD *)(v27 - 24) = *(_QWORD *)(v27 + 48);
    *(_BYTE *)(v27 - 69) = 0;
    v28 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v28 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v28 - 8) = v6;
    *(_BYTE *)(v28 - 69) = 0;
    *(_BYTE *)(v28 - 69) = 64;
    *(_BYTE *)(v28 - 69) = -64;
    *(_BYTE *)(v28 - 69) = -32;
    v39 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)v41 + 216LL), a2, *(__int64 *)v41, *(_QWORD **)v46, 0LL, &v55);
    if ( (v39 & 0x80000000) == 0 )
    {
      v39 = v55;
      if ( (_DWORD)v55 == 259 && v6 )
        KeWaitForSingleObject(v6 + 1, Executive, 0, 0, 0LL);
      goto LABEL_55;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v39, 721513LL);
    v25 = a2 == 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v39, 721467LL);
    v25 = a2 == 0;
  }
  LOBYTE(v8) = !v25;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v39, v8, 0);
  if ( a1 && *(_QWORD *)(a1 + 72) == a2 )
    *(_QWORD *)(a1 + 72) = 0LL;
LABEL_55:
  if ( v54 )
  {
    v29 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v29 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v29, 54);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v41 + 2152LL));
    }
  }
  if ( v43 == 5488640 )
  {
    if ( v40 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v40 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v40);
      v40 = 0LL;
    }
    if ( v37 )
    {
      TxfSeekFirstRM(*(__int64 *)v41, (volatile signed __int32 **)&v40);
      while ( 1 )
      {
        v30 = v40;
        if ( !v40 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v40 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v30 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v30 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v40);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v40);
      }
    }
    if ( v36 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v38 )
    {
      v31 = *(_QWORD *)v41;
      v32 = (struct _FAST_MUTEX *)(*(_QWORD *)v41 + 6216LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v41 + 6216LL));
      *(_BYTE *)(v31 + 6272) = 0;
      KeSetEvent((PRKEVENT)(v31 + 6280), 0, 0);
      ExReleaseFastMutexUnsafe(v32);
    }
    if ( P && !v36 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1, v26);
  return v39;
}
