/*
 * XREFs of NtfsLockVolume @ 0x1C014FD00
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0025E60 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D980 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0047A58 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0048410 (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C0150128 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C01528DC (TxfShutdownVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C020D9D0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *a1, _IRP *a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // rdi
  _DWORD *v6; // r13
  __int64 v7; // rsi
  struct _FAST_MUTEX *v8; // r15
  int v9; // ecx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  char v12; // di
  __int64 v13; // rcx
  int v14; // r9d
  char v15; // r15
  int v16; // edi
  __int64 v17; // r8
  struct _ERESOURCE *v18; // rdi
  unsigned int v19; // edi
  __int64 *v21; // rdi
  char v22; // [rsp+41h] [rbp-A7h]
  char v23; // [rsp+42h] [rbp-A6h]
  int v24; // [rsp+44h] [rbp-A4h]
  __int64 v25; // [rsp+48h] [rbp-A0h] BYREF
  int v26; // [rsp+50h] [rbp-98h]
  __int64 *v27; // [rsp+58h] [rbp-90h]
  PERESOURCE Resource; // [rsp+60h] [rbp-88h]
  __int64 v29; // [rsp+68h] [rbp-80h] BYREF
  __int64 v30; // [rsp+70h] [rbp-78h]
  PFAST_MUTEX FastMutex; // [rsp+78h] [rbp-70h]
  _DWORD *v32; // [rsp+80h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-60h]
  _FILE_OBJECT *v34; // [rsp+90h] [rbp-58h]
  __int64 v35; // [rsp+98h] [rbp-50h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-48h] BYREF
  char v38; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v39; // [rsp+108h] [rbp+20h]

  v4 = 0;
  v26 = 0;
  v38 = 0;
  v23 = 0;
  v22 = 0;
  v30 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v30 + 48);
  FileObject = v5;
  v34 = v5;
  NtfsDecodeFileObject((int)a1, (__int64)v5, (__int64)&v25, &v36, (__int64)&v35, (__int64)&v29, 1);
  if ( v29 && (*(_WORD *)(v29 + 104) & 0x200) != 0 )
  {
    v6 = (_DWORD *)(*((_QWORD *)a2 + 23) - 48LL);
    if ( *v6 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v7 = v25;
    }
    else
    {
      v7 = v25;
      KeWaitForSingleObject((PVOID)(v25 + 6608), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (a1[2] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1182785LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1182785LL);
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
    v8 = (struct _FAST_MUTEX *)(v7 + 6232);
    FastMutex = (PFAST_MUTEX)(v7 + 6232);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6232));
    *(_BYTE *)(v7 + 5497) = 1;
    v32 = (_DWORD *)(v7 + 6412);
    v9 = *(_DWORD *)(v7 + 6412);
    v26 = (v9 & 1) == 0;
    *(_DWORD *)(v7 + 6412) = v9 | 1;
    v39 = *(_DWORD *)(v7 + 6408);
    v27 = (__int64 *)(v7 + 6224);
    v10 = *(_QWORD *)(v7 + 6224);
    if ( !v10
      || (v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4), v7 = v25, v12 = 1, v11 != 2) )
    {
      v12 = 0;
    }
    ExReleaseFastMutexUnsafe(v8);
    Resource = (PERESOURCE)(v7 + 2160);
    ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
    if ( v39 > 1 || v39 == 1 && !v12 )
    {
      v16 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1182812LL;
        goto LABEL_21;
      }
    }
    else
    {
      TxfShutdownVolume((_DWORD)a1, v7, 0, v14, (__int64)&v38);
      v23 = 1;
      if ( !v38 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)a1, v7, 18);
        v22 = 1;
        NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
        v15 = 1;
        v16 = NtfsLockVolumeInternal(a1, (__int64)v6);
        v24 = v16;
LABEL_23:
        if ( v22 )
          NtfsReleaseCheckpointSynchronization(v13, v7, 18);
        if ( v16 < 0 )
        {
          if ( !v15 )
            NtfsAcquireExclusiveVcb((__int64)a1, v7, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v7, 0LL);
          ExAcquireFastMutexUnsafe(FastMutex);
          *v32 &= ~v26;
          ExReleaseFastMutexUnsafe(FastMutex);
          if ( (*(_DWORD *)(v7 + 4) & 0x8000823) == 1 && v23 )
          {
            v21 = v27;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (a1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
                (const struct _MCGEN_TRACE_CONTEXT *)"NtfsLockVolume",
                *v27,
                (*v27 + 672) & -(__int64)(*v27 != 0));
            }
            if ( *v21 )
              TxfQueueRmRestartWorkItem(v7, *v21, 1);
          }
          v18 = Resource;
          ExReleaseResourceLite(Resource);
          v15 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        else
        {
          v18 = Resource;
        }
        if ( v15 )
          ExReleaseResourceLite(v18);
        if ( NtfsStatusDebugFlags && v24 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v24, 1182944LL);
        v19 = v24;
        LOBYTE(v4) = v24 >= 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v24, 1u, v4);
        return v19;
      }
      v16 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1182843LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, v17);
      }
    }
    v24 = v16;
    v7 = v25;
    v15 = 0;
    goto LABEL_23;
  }
  v19 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1182741LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1182742LL);
  return v19;
}
