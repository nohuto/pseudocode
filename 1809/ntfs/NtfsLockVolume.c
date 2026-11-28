/*
 * XREFs of NtfsLockVolume @ 0x1C0135698
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004714C (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C0138104 (TxfShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01FAEF0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *a1, _IRP *a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // rdi
  __int64 v6; // r9
  _DWORD *v7; // r13
  __int64 v8; // rsi
  __int64 v9; // r8
  struct _FAST_MUTEX *v10; // r15
  int v11; // ecx
  __int64 v12; // rcx
  signed __int32 v13; // eax
  char v14; // di
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  char v18; // r15
  int v19; // edi
  __int64 v20; // r8
  struct _ERESOURCE *v21; // rdi
  unsigned int v22; // edi
  __int64 *v24; // rdi
  char v25; // [rsp+41h] [rbp-A7h]
  char v26; // [rsp+42h] [rbp-A6h]
  int v27; // [rsp+44h] [rbp-A4h]
  __int64 v28; // [rsp+48h] [rbp-A0h] BYREF
  int v29; // [rsp+50h] [rbp-98h]
  __int64 *v30; // [rsp+58h] [rbp-90h]
  PERESOURCE Resource; // [rsp+60h] [rbp-88h]
  __int64 v32; // [rsp+68h] [rbp-80h] BYREF
  __int64 v33; // [rsp+70h] [rbp-78h]
  PFAST_MUTEX FastMutex; // [rsp+78h] [rbp-70h]
  _DWORD *v35; // [rsp+80h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-60h]
  _FILE_OBJECT *v37; // [rsp+90h] [rbp-58h]
  __int64 v38; // [rsp+98h] [rbp-50h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-48h] BYREF
  char v41; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v42; // [rsp+108h] [rbp+20h]

  v4 = 0;
  v29 = 0;
  v41 = 0;
  v26 = 0;
  v25 = 0;
  v33 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v33 + 48);
  FileObject = v5;
  v37 = v5;
  NtfsDecodeFileObject((__int64)a1, (__int64)v5, (__int64)&v28, &v39, (__int64)&v38, (__int64)&v32, 1);
  if ( v32 && (*(_WORD *)(v32 + 104) & 0x200) != 0 )
  {
    v7 = (_DWORD *)(*((_QWORD *)a2 + 23) - 48LL);
    if ( *v7 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v8 = v28;
    }
    else
    {
      v8 = v28;
      KeWaitForSingleObject((PVOID)(v28 + 6608), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (a1[2] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1188876LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1188876LL);
    }
    LOBYTE(v9) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v9);
    v10 = (struct _FAST_MUTEX *)(v8 + 6232);
    FastMutex = (PFAST_MUTEX)(v8 + 6232);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6232));
    *(_BYTE *)(v8 + 5481) = 1;
    v35 = (_DWORD *)(v8 + 6412);
    v11 = *(_DWORD *)(v8 + 6412);
    v29 = (v11 & 1) == 0;
    *(_DWORD *)(v8 + 6412) = v11 | 1;
    v42 = *(_DWORD *)(v8 + 6408);
    v30 = (__int64 *)(v8 + 6224);
    v12 = *(_QWORD *)(v8 + 6224);
    if ( !v12
      || (v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4), v8 = v28, v14 = 1, v13 != 2) )
    {
      v14 = 0;
    }
    ExReleaseFastMutexUnsafe(v10);
    Resource = (PERESOURCE)(v8 + 2152);
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
    if ( v42 > 1 || v42 == 1 && !v14 )
    {
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 1188903LL;
        goto LABEL_21;
      }
    }
    else
    {
      TxfShutdownVolume((_DWORD)a1, v8, 0, v16, (__int64)&v41);
      v26 = 1;
      if ( !v41 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)a1, v8, 18);
        v25 = 1;
        LOBYTE(v17) = 1;
        NtfsAcquireExclusiveVcb(a1, v8, v17);
        v18 = 1;
        v19 = NtfsLockVolumeInternal(a1, (__int64)v7);
        v27 = v19;
LABEL_23:
        if ( v25 )
          NtfsReleaseCheckpointSynchronization(v15, v8, 18);
        if ( v19 < 0 )
        {
          if ( !v18 )
            NtfsAcquireExclusiveVcb(a1, v8, 0LL);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v8, 0LL);
          ExAcquireFastMutexUnsafe(FastMutex);
          *v35 &= ~v29;
          ExReleaseFastMutexUnsafe(FastMutex);
          if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 && v26 )
          {
            v24 = v30;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (a1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x10u,
                (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
                (const struct _MCGEN_TRACE_CONTEXT *)"NtfsLockVolume",
                *v30,
                (*v30 + 672) & -(__int64)(*v30 != 0));
            }
            if ( *v24 )
              TxfQueueRmRestartWorkItem(v8, *v24, 1);
          }
          v21 = Resource;
          ExReleaseResourceLite(Resource);
          v18 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        else
        {
          v21 = Resource;
        }
        if ( v18 )
          ExReleaseResourceLite(v21);
        if ( NtfsStatusDebugFlags && v27 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v27, 1189039LL);
        v22 = v27;
        LOBYTE(v4) = v27 >= 0;
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v27, v16, v4);
        return v22;
      }
      v19 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 1188934LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, v20);
      }
    }
    v27 = v19;
    v8 = v28;
    v18 = 0;
    goto LABEL_23;
  }
  v22 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1188832LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1188833LL);
  return v22;
}
