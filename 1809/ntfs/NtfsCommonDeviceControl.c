/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C01CC7B0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     McTemplateK0pqd @ 0x1C004117C (McTemplateK0pqd.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00E4B78 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00E4C08 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0223CAC (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r9
  int v9; // eax
  struct _FAST_MUTEX *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v14; // rcx
  const GUID *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  volatile signed __int32 *v22; // rsi
  int v23; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  PVOID v29; // rbx
  __int64 v30; // r14
  struct _FAST_MUTEX *v31; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  char v33; // [rsp+40h] [rbp-E8h]
  char v34; // [rsp+41h] [rbp-E7h]
  char v35; // [rsp+42h] [rbp-E6h]
  int v36; // [rsp+44h] [rbp-E4h]
  PVOID v37; // [rsp+48h] [rbp-E0h] BYREF
  int v38[2]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h]
  int v40; // [rsp+68h] [rbp-C0h]
  __int64 *v41; // [rsp+70h] [rbp-B8h]
  HANDLE ThreadHandle; // [rsp+78h] [rbp-B0h] BYREF
  int v43[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+90h] [rbp-98h] BYREF
  const GUID *v46; // [rsp+98h] [rbp-90h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+D8h] [rbp-50h] BYREF
  int v51; // [rsp+140h] [rbp+18h] BYREF
  __int64 v52; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v36 = 0;
  v5 = 0LL;
  v41 = 0LL;
  v51 = 0;
  v37 = 0LL;
  P = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v6 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v38, &v45, (__int64)v43, (__int64)&v44, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 721260LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721261LL);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v6 + 24);
  v40 = v9;
  if ( v9 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v38 + 4LL) & 2) == 0 && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721448LL);
      v36 = -1073741790;
      v5 = v41;
    }
    goto LABEL_41;
  }
  if ( v9 != 5488640 )
    goto LABEL_41;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 721299LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721299LL);
  }
  v10 = (struct _FAST_MUTEX *)(*(_QWORD *)v38 + 6496LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v38 + 6496LL));
  while ( 1 )
  {
    v11 = *(_QWORD *)v38;
    if ( !*(_BYTE *)(*(_QWORD *)v38 + 6552LL) )
      break;
    ExReleaseFastMutexUnsafe(v10);
    KeWaitForSingleObject((PVOID)(v11 + 6560), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v10);
  }
  v12 = *(_QWORD *)v38;
  *(_BYTE *)(*(_QWORD *)v38 + 6552LL) = 1;
  ExReleaseFastMutexUnsafe(v10);
  v35 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, 0x38uLL);
  *PoolWithTag = v12;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 4), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
    if ( !ActivityIdThread )
      goto LABEL_18;
    v15 = (const GUID *)(PoolWithTag + 2);
    *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
LABEL_29:
    PoolWithTag[1] = v15;
    goto LABEL_19;
  }
  v15 = (const GUID *)(PoolWithTag + 2);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 2) >= 0 )
    goto LABEL_29;
LABEL_18:
  v15 = 0LL;
  PoolWithTag[1] = 0LL;
LABEL_19:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq(v16, &WORKITEM_QUEUE, v15, v17, (__int64)Timeout);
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
  v36 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      v46 = (const GUID *)PoolWithTag[1];
      McTemplateK0pqd(v20, v19, v46, v21, 12, v18);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v33 = 1;
    TxfSeekFirstRM(*(__int64 *)v38, (volatile signed __int32 **)&v37);
    while ( 1 )
    {
      v22 = (volatile signed __int32 *)v37;
      if ( !v37 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v37 + 3) + 912LL), 1u);
      _InterlockedIncrement(v22 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v37 + 11);
      v34 = 1;
      v23 = TxfFreezeRmForSnapshot(a1);
      v4 = v23;
      v36 = v23;
      if ( v23 == -1072103419 )
      {
        v4 = 0;
        v36 = 0;
      }
      else if ( v23 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v37);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, &v51);
      v36 = v4;
    }
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v48 = a1;
  v5 = &v48;
  v41 = &v48;
  *(_DWORD *)(a1 + 8) |= 1u;
LABEL_41:
  if ( v4 >= 0 )
  {
    v26 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v26 - 72) = *(_OWORD *)v26;
    *(_OWORD *)(v26 - 56) = *(_OWORD *)(v26 + 16);
    *(_OWORD *)(v26 - 40) = *(_OWORD *)(v26 + 32);
    *(_QWORD *)(v26 - 24) = *(_QWORD *)(v26 + 48);
    *(_BYTE *)(v26 - 69) = 0;
    v27 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v27 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v27 - 8) = v5;
    *(_BYTE *)(v27 - 69) = 0;
    *(_BYTE *)(v27 - 69) = 64;
    *(_BYTE *)(v27 - 69) = -64;
    *(_BYTE *)(v27 - 69) = -32;
    v36 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)v38 + 216LL),
            (__int64)a2,
            *(__int64 *)v38,
            *(_QWORD **)v43,
            0LL,
            &v52);
    if ( v36 >= 0 )
    {
      v36 = v52;
      if ( (_DWORD)v52 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_54;
    }
    if ( NtfsStatusDebugFlags )
    {
      v25 = 721513LL;
      goto LABEL_44;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v25 = 721467LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, v25);
  }
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v36, v7, 0);
  if ( a1 && *(_IRP **)(a1 + 72) == a2 )
    *(_QWORD *)(a1 + 72) = 0LL;
LABEL_54:
  if ( v51 )
  {
    v28 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v28 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v28, 54);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v38 + 2152LL));
    }
  }
  if ( v40 == 5488640 )
  {
    if ( v37 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v37 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v37);
      v37 = 0LL;
    }
    if ( v34 )
    {
      TxfSeekFirstRM(*(__int64 *)v38, (volatile signed __int32 **)&v37);
      while ( 1 )
      {
        v29 = v37;
        if ( !v37 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v37 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v29 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v29 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v37);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v37);
      }
    }
    if ( v33 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v35 )
    {
      v30 = *(_QWORD *)v38;
      v31 = (struct _FAST_MUTEX *)(*(_QWORD *)v38 + 6496LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v38 + 6496LL));
      *(_BYTE *)(v30 + 6552) = 0;
      KeSetEvent((PRKEVENT)(v30 + 6560), 0, 0);
      ExReleaseFastMutexUnsafe(v31);
    }
    if ( P && !v33 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return (unsigned int)v36;
}
