/*
 * XREFs of NtfsLockVolume @ 0x1C0168720
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0049F70 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C004A930 (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C0168B38 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C016B9AC (TxfShutdownVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0233EA0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolume(__int64 a1, unsigned __int64 a2)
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
  __int64 v14; // rcx
  __int64 v15; // r9
  char v16; // r15
  int v17; // edi
  __int64 v18; // r8
  unsigned int v19; // edi
  bool v20; // sf
  __int64 *v22; // rdi
  char v23; // [rsp+89h] [rbp-97h]
  char v24; // [rsp+8Ah] [rbp-96h]
  int v25; // [rsp+8Ch] [rbp-94h]
  __int64 v26; // [rsp+90h] [rbp-90h] BYREF
  int v27; // [rsp+98h] [rbp-88h]
  __int64 *v28; // [rsp+A0h] [rbp-80h]
  __int64 v29; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-68h]
  PFAST_MUTEX FastMutex; // [rsp+C0h] [rbp-60h]
  _DWORD *v33; // [rsp+C8h] [rbp-58h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-50h]
  _FILE_OBJECT *v35; // [rsp+D8h] [rbp-48h]
  _QWORD v36[8]; // [rsp+E0h] [rbp-40h] BYREF
  char v38; // [rsp+138h] [rbp+18h] BYREF
  unsigned int v39; // [rsp+140h] [rbp+20h]

  v4 = 0;
  v26 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v27 = 0;
  v38 = 0;
  v24 = 0;
  v23 = 0;
  v31 = *(_QWORD *)(a2 + 184);
  v5 = *(_FILE_OBJECT **)(v31 + 48);
  FileObject = v5;
  v35 = v5;
  NtfsDecodeFileObject(a1, (__int64)v5, (__int64)&v26, v36, (__int64)&v30, (__int64)&v29, 1);
  if ( v29 && (*(_WORD *)(v29 + 104) & 0x200) != 0 )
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
      KeWaitForSingleObject((PVOID)(v26 + 6680), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1182812LL);
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v9 = (struct _FAST_MUTEX *)(v8 + 6304);
    FastMutex = (PFAST_MUTEX)(v8 + 6304);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6304));
    *(_BYTE *)(v8 + 5569) = 1;
    v33 = (_DWORD *)(v8 + 6484);
    v10 = *(_DWORD *)(v8 + 6484);
    v27 = (v10 & 1) == 0;
    *(_DWORD *)(v8 + 6484) = v10 | 1;
    v39 = *(_DWORD *)(v8 + 6480);
    v28 = (__int64 *)(v8 + 6296);
    v11 = *(_QWORD *)(v8 + 6296);
    if ( !v11
      || (v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4), v8 = v26, v13 = 1, v12 != 2) )
    {
      v13 = 0;
    }
    ExReleaseFastMutexUnsafe(v9);
    NtfsReleaseVcb(a1, v8);
    if ( v39 > 1 || v39 == 1 && !v13 )
    {
      v17 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1182839LL;
        goto LABEL_19;
      }
    }
    else
    {
      TxfShutdownVolume(a1, v8, 0, v15, (__int64)&v38);
      v24 = 1;
      if ( !v38 )
      {
        NtfsAcquireCheckpointSynchronization(a1, v8, 18);
        v23 = 1;
        NtfsAcquireExclusiveVcb(a1, v8, 1);
        v16 = 1;
        v17 = NtfsLockVolumeInternal(a1, (__int64)v7);
        v25 = v17;
        goto LABEL_21;
      }
      v17 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1182870LL;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, v18);
      }
    }
    v25 = v17;
    v16 = 0;
    v8 = v26;
LABEL_21:
    if ( v23 )
      NtfsReleaseCheckpointSynchronization(v14, v8, 18);
    if ( v17 < 0 )
    {
      if ( !v16 )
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
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xBu,
            (__int64)&WPP_85b497e8869a3c1084c84075099eef64_Traceguids,
            "NtfsLockVolume",
            *v28,
            (*v28 + 672) & -(__int64)(*v28 != 0));
        }
        if ( *v22 )
          TxfQueueRmRestartWorkItem(v8, *v22, 1);
      }
      NtfsReleaseVcb(a1, v8);
      v16 = 0;
      FsRtlNotifyVolumeEvent(FileObject, 4u);
    }
    if ( v16 )
      NtfsReleaseVcb(a1, v8);
    v19 = v25;
    if ( NtfsStatusDebugFlags )
    {
      v20 = v25 < 0;
      if ( !v25 )
      {
LABEL_28:
        LOBYTE(v4) = !v20;
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v25, v15, v4);
        return v19;
      }
      if ( v25 != 294
        && (unsigned int)(v25 - 298) > 1
        && (unsigned int)v25 < 0xFFFFFFED
        && v25 != -1073741608
        && v25 != -1073741802
        && (unsigned int)(v25 + 2147483643) > 1
        && v25 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 1182971LL);
      }
    }
    v20 = v25 < 0;
    goto LABEL_28;
  }
  v19 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1182768LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1182769LL);
  return v19;
}
