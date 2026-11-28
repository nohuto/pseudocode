/*
 * XREFs of NtfsLockVolume @ 0x1C0125FCC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0043154 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0043D20 (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C01263D0 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01D9970 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolume(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // rdi
  __int64 v6; // r9
  _DWORD *v7; // r13
  __int64 v8; // rsi
  struct _FAST_MUTEX *v9; // r15
  int v10; // ecx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  char v13; // di
  __int64 v14; // r9
  char v15; // r15
  int v16; // r9d
  int v17; // edi
  __int64 v18; // r8
  struct _ERESOURCE *v19; // rdi
  unsigned int v20; // edi
  __int64 *v22; // rdi
  char v23; // [rsp+41h] [rbp-A7h]
  char v24; // [rsp+42h] [rbp-A6h]
  int v25; // [rsp+44h] [rbp-A4h]
  __int64 v26; // [rsp+48h] [rbp-A0h] BYREF
  int v27; // [rsp+50h] [rbp-98h]
  __int64 *v28; // [rsp+58h] [rbp-90h]
  PERESOURCE Resource; // [rsp+60h] [rbp-88h]
  __int64 v30; // [rsp+68h] [rbp-80h] BYREF
  __int64 v31; // [rsp+70h] [rbp-78h]
  PFAST_MUTEX FastMutex; // [rsp+78h] [rbp-70h]
  _DWORD *v33; // [rsp+80h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-60h]
  _FILE_OBJECT *v35; // [rsp+90h] [rbp-58h]
  __int64 v36; // [rsp+98h] [rbp-50h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-48h] BYREF
  char v39; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v40; // [rsp+108h] [rbp+20h]

  v4 = 0;
  v27 = 0;
  v39 = 0;
  v24 = 0;
  v23 = 0;
  v31 = *(_QWORD *)(a2 + 184);
  v5 = *(_FILE_OBJECT **)(v31 + 48);
  FileObject = v5;
  v35 = v5;
  NtfsDecodeFileObject(a1, (__int64)v5, (__int64)&v26, &v37, (__int64)&v36, (__int64)&v30, 1);
  if ( v30 && (*(_WORD *)(v30 + 104) & 0x200) != 0 )
  {
    v7 = (_DWORD *)(*(_QWORD *)(a2 + 184) - 48LL);
    if ( *v7 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v8 = v26;
    }
    else
    {
      v8 = v26;
      KeWaitForSingleObject((PVOID)(v26 + 6328), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1188504LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1188504LL);
    }
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v9 = (struct _FAST_MUTEX *)(v8 + 5952);
    FastMutex = (PFAST_MUTEX)(v8 + 5952);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 5952));
    *(_BYTE *)(v8 + 5201) = 1;
    v33 = (_DWORD *)(v8 + 6132);
    v10 = *(_DWORD *)(v8 + 6132);
    v27 = (v10 & 1) == 0;
    *(_DWORD *)(v8 + 6132) = v10 | 1;
    v40 = *(_DWORD *)(v8 + 6128);
    v28 = (__int64 *)(v8 + 5944);
    v11 = *(_QWORD *)(v8 + 5944);
    if ( !v11
      || (v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4), v8 = v26, v13 = 1, v12 != 2) )
    {
      v13 = 0;
    }
    ExReleaseFastMutexUnsafe(v9);
    Resource = (PERESOURCE)(v8 + 2152);
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
    if ( v40 > 1 || v40 == 1 && !v13 )
    {
      v17 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1188531LL;
        goto LABEL_21;
      }
    }
    else
    {
      TxfShutdownVolume(a1, v8, 0, v14, (__int64)&v39);
      v24 = 1;
      if ( !v39 )
      {
        NtfsAcquireCheckpointSynchronization(a1, v8, 18);
        v23 = 1;
        NtfsAcquireExclusiveVcb(a1, v8, 1);
        v15 = 1;
        v17 = NtfsLockVolumeInternal(a1, v8, *(_QWORD *)(v31 + 48), v16, (__int64)v7);
        v25 = v17;
LABEL_23:
        if ( v23 )
          NtfsReleaseCheckpointSynchronization(a1, v8, 18);
        if ( v17 < 0 )
        {
          if ( !v15 )
            NtfsAcquireExclusiveVcb(a1, v8, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v8, 0LL);
          ExAcquireFastMutexUnsafe(FastMutex);
          *v33 &= ~v27;
          ExReleaseFastMutexUnsafe(FastMutex);
          if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 && v24 )
          {
            v22 = v28;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xCu,
                (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
                "NtfsLockVolume",
                *v28,
                (*v28 + 672) & -(__int64)(*v28 != 0));
            }
            if ( *v22 )
              TxfQueueRmRestartWorkItem(v8, *v22, 1);
          }
          v19 = Resource;
          ExReleaseResourceLite(Resource);
          v15 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        else
        {
          v19 = Resource;
        }
        if ( v15 )
          ExReleaseResourceLite(v19);
        if ( NtfsStatusDebugFlags && v25 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 1188667LL);
        v20 = v25;
        LOBYTE(v4) = v25 >= 0;
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v25, v14, v4);
        return v20;
      }
      v17 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1188562LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, v18);
      }
    }
    v25 = v17;
    v8 = v26;
    v15 = 0;
    goto LABEL_23;
  }
  v20 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188460LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1188461LL);
  return v20;
}
