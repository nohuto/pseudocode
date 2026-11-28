/*
 * XREFs of NtfsDismountVolume @ 0x1C0135F2C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C0027488 (NtfsSetDirectWritesAllowed.c)
 *     McTemplateK0 @ 0x1C0027570 (McTemplateK0.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00276EC (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsAreClustersDangling @ 0x1C002EE60 (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C0047CD0 (WPP_SF_qqZZ.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C013545C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C013556C (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     TxfShutdownVolume @ 0x1C0138104 (TxfShutdownVolume.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01FAEF0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(_DWORD *Context1, _IRP *a2)
{
  char v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v8; // rdi
  int v9; // r14d
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // r9
  struct _MCGEN_TRACE_CONTEXT *v14; // rcx
  struct _MCGEN_TRACE_CONTEXT *v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // r9
  ULONGLONG v29; // rdi
  unsigned int v30; // edi
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // dx
  __int64 v34; // [rsp+0h] [rbp-168h] BYREF
  char v35; // [rsp+60h] [rbp-108h]
  char v36; // [rsp+61h] [rbp-107h]
  unsigned int v37; // [rsp+64h] [rbp-104h]
  char v38; // [rsp+68h] [rbp-100h] BYREF
  char v39; // [rsp+69h] [rbp-FFh]
  char v40; // [rsp+6Ah] [rbp-FEh]
  char v41; // [rsp+6Bh] [rbp-FDh]
  __int64 v42; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-F0h]
  int v44; // [rsp+80h] [rbp-E8h]
  __int16 v45; // [rsp+88h] [rbp-E0h] BYREF
  __int16 v46; // [rsp+8Ah] [rbp-DEh]
  __int64 v47; // [rsp+90h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-D0h]
  __int64 v49; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT v50; // [rsp+A8h] [rbp-C0h]
  __int64 v51; // [rsp+B0h] [rbp-B8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+B8h] [rbp-B0h]
  _IRP *v53; // [rsp+C0h] [rbp-A8h]
  _IRP *v54; // [rsp+C8h] [rbp-A0h]
  unsigned __int16 v55; // [rsp+D0h] [rbp-98h] BYREF
  PVOID P; // [rsp+D8h] [rbp-90h]
  __int64 v57; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v58[2]; // [rsp+E8h] [rbp-80h] BYREF
  const GUID *v59; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v60; // [rsp+100h] [rbp-68h] BYREF
  __int128 v61; // [rsp+110h] [rbp-58h] BYREF
  __int128 v62; // [rsp+120h] [rbp-48h] BYREF

  v58[1] = &v34;
  v43 = (__int64)Context1;
  v54 = a2;
  v53 = a2;
  v37 = -1073741823;
  v35 = 0;
  v39 = 0;
  v36 = 0;
  v4 = 1;
  v41 = 1;
  v40 = 0;
  FileObject = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  v50 = FileObject;
  NtfsDecodeFileObject((__int64)Context1, (__int64)FileObject, (__int64)&v42, v58, (__int64)&v57, (__int64)&v51, 1);
  if ( Context1 && (ActivityIdThread = (__int128 *)*((_QWORD *)Context1 + 10)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
  {
    v60 = *ActivityIdThread;
    v59 = (const GUID *)&v60;
  }
  else
  {
    v59 = 0LL;
  }
  v8 = v42;
  v62 = *(_OWORD *)(v42 + 8496);
  v49 = *(_QWORD *)(v42 + 8512);
  v9 = *(_DWORD *)(v42 + 8520);
  v44 = v9;
  if ( (*(_DWORD *)(v42 + 24) & 4) != 0 )
    v61 = *(_OWORD *)(v42 + 7744);
  else
    v61 = 0uLL;
  v10 = Context1[2];
  if ( (v10 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (__int128 **)&v59,
        (__int64)&v61,
        (__int64)&v62,
        (__int64)&v49,
        v9,
        (Context1[2] & 1) == 0);
    v40 = 1;
    v10 = Context1[2];
  }
  if ( (v10 & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (Context1[3] & 0x100000) == 0 )
    {
      v32 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      if ( v32 > 0x40u || (v32 & 1) != 0 )
      {
        v32 = 0;
        v45 = 0;
      }
      else
      {
        v45 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      }
      v33 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      if ( v33 > 0x40u || (v46 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL), (v33 & 1) != 0) )
        v46 = 0;
      v47 = 0LL;
      if ( v32 )
        v47 = *(_QWORD *)(v8 + 240) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          Context1,
          v8,
          &v45,
          v8 + 7776);
    }
    if ( (dword_1C0090350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v38 = 0;
      NtfsFillVcbVolumeGuid(Context1);
      LOBYTE(v11) = 1;
      NtfsRepairGetVolumeId((_DWORD)Context1, *((_QWORD *)Context1 + 8), v11, (unsigned int)&v55, (__int64)&v38);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v12 = *(_QWORD *)(v8 + 240);
        v13 = *(unsigned __int16 *)(v12 + 6);
        if ( (unsigned __int16)v13 > 0x40u || (v13 & 1) != 0 )
          v13 = 0LL;
        LOWORD(v13) = (unsigned __int16)v13 >> 1;
        McTemplateK0phzr1jhzr4hzr6(
          (struct _MCGEN_TRACE_CONTEXT *)(v8 + 7712),
          &DISMOUNT_BEGIN,
          v59,
          v13,
          *(_WORD *)(v8 + 7776) >> 1,
          *(_QWORD *)(v8 + 7784),
          v8 + 7712,
          v55 >> 1,
          (__int64)P,
          v13,
          v12 + 32);
      }
      if ( v38 )
        ExFreePoolWithTag(P, 0);
    }
  }
  if ( !v51 || (*(_WORD *)(v51 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225506LL, 1189386LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1189387LL);
    return 3221225506LL;
  }
  if ( (Context1[2] & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 6608), Executive, 0, 0, 0LL);
    if ( (dword_1C0090350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v14, &DISMOUNT_NOTIFICATION_SENT, v59);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C0090350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v15, &DISMOUNT_NOTIFICATION_COMPLETE, v59);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, v8, 16);
    v36 = 1;
    LOBYTE(v16) = 1;
    NtfsAcquireExclusiveVcb(Context1, v8, v16);
    v35 = 1;
    *(_BYTE *)(v8 + 5481) = 1;
    if ( *(_DWORD *)(v8 + 268) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v8 + 256) == *(_DWORD *)(v8 + 252) - *(_DWORD *)(v8 + 260) - 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226685LL, 1189468LL);
          v37 = -1073740611;
          goto LABEL_34;
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1189476LL;
          goto LABEL_41;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v18 = 1189459LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v18);
      }
      v37 = -1073741790;
      goto LABEL_34;
    }
    v39 = 1;
    v17 = *(_DWORD *)(v8 + 4);
    if ( (v17 & 1) == 0 )
      break;
    if ( !v4 )
    {
      v21 = Context1[2];
      if ( (v21 & 0x40000) == 0 && (v17 & 0x2000000) == 0 )
      {
        Context1[88] = 8;
        Context1[2] = v21 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225864LL, 1189555LL);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1189555LL);
      }
      if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v8 + 9480));
        v22 = NtfsFlushVolume(Context1, v8, 0x447u);
        v37 = v22;
        if ( ((*(_DWORD *)(v8 + 24) & 0x40000) == 0
           || (v23 = *(_QWORD *)(v8 + 64)) != 0 && (*(_DWORD *)(v23 + 184) & 0x20000) == 0)
          && (v22 == -1073741797 || NtfsAreClustersDangling((__int64)Context1, v8, 1)) )
        {
          NtfsFlushVolume(Context1, v8, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1189624LL);
          v37 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume(Context1, v8, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v8 + 9480), 0, 0);
      }
      else
      {
        NtfsFlushVolume(Context1, v8, 0xFu);
      }
      NtfsPerformDismountOnVcb(Context1, 0LL);
      if ( (*(_DWORD *)(v8 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v8 + 4), 2u);
      v24 = v42;
      *(_QWORD *)(v42 + 1456) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v24 + 240));
      goto LABEL_33;
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
    v35 = 0;
    NtfsReleaseCheckpointSynchronization(v19, v8, 16);
    v36 = 0;
    TxfShutdownVolume((_DWORD)Context1, v8, 0, v20, 0LL);
    v4 = 0;
    v41 = 0;
  }
  if ( (v17 & 0x800000) == 0 )
  {
LABEL_33:
    v37 = 0;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1189502LL);
  v37 = -1073741202;
LABEL_34:
  if ( !v37 && v39 && (*(_DWORD *)(v42 + 4) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v42 + 4), 0x800000u);
  v25 = v37;
  v26 = v42;
  FsRtlDismountComplete(*(_QWORD *)(v42 + 216), v37);
  NtfsReleaseCheckpointSynchronization(v27, v26, 16);
  if ( v25 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v43, v26, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v26 + 2152));
  if ( (int)(v37 + 0x80000000) >= 0 && v37 != -1073741202 )
    FsRtlNotifyVolumeEvent(v50, 2u);
  if ( v40 )
  {
    v29 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (__int128 **)&v59,
        (__int64)&v61,
        (__int64)&v62,
        (__int64)&v49,
        v44,
        v37,
        v29 - UnbiasedInterruptTime);
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( v37 )
      NtfsStatusTraceAndDebugInternal(v43, v37, 1189767LL);
  }
  v30 = v37;
  LOBYTE(v28) = v53 != 0LL;
  NtfsExtendedCompleteRequestInternal(v43, v54, v37, v28, (v37 & 0x80000000) == 0);
  return v30;
}
