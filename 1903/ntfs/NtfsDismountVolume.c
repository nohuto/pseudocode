/*
 * XREFs of NtfsDismountVolume @ 0x1C0150594
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0025E60 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C0029F78 (NtfsSetDirectWritesAllowed.c)
 *     McTemplateK0 @ 0x1C002A060 (McTemplateK0.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002A1D4 (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsAreClustersDangling @ 0x1C002D90C (NtfsAreClustersDangling.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D980 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C0048264 (WPP_SF_qqZZ.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0150D90 (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01527B8 (NtfsTelemetryDismountBegin.c)
 *     TxfShutdownVolume @ 0x1C01528DC (TxfShutdownVolume.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015F33C (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C020D9D0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(_DWORD *Context1, _IRP *a2)
{
  char v4; // r12
  __int64 v5; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v7; // rdi
  int v8; // r14d
  int v9; // eax
  int v10; // r8d
  __int64 v11; // rax
  unsigned __int16 v12; // r9
  __int16 v13; // r8
  struct _MCGEN_TRACE_CONTEXT *v14; // rcx
  struct _MCGEN_TRACE_CONTEXT *v15; // rcx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rsi
  __int64 v26; // rcx
  ULONGLONG v27; // rdi
  unsigned int v28; // edi
  __int128 v30; // xmm0
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // dx
  __int64 v33; // [rsp+0h] [rbp-168h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  __int64 v35; // [rsp+28h] [rbp-140h]
  __int64 v36; // [rsp+30h] [rbp-138h]
  __int64 v37; // [rsp+38h] [rbp-130h]
  PVOID v38; // [rsp+40h] [rbp-128h]
  __int64 v39; // [rsp+48h] [rbp-120h]
  __int64 v40; // [rsp+50h] [rbp-118h]
  char v41; // [rsp+60h] [rbp-108h]
  char v42; // [rsp+61h] [rbp-107h]
  unsigned int v43; // [rsp+64h] [rbp-104h]
  char v44; // [rsp+68h] [rbp-100h] BYREF
  char v45; // [rsp+69h] [rbp-FFh]
  char v46; // [rsp+6Ah] [rbp-FEh]
  char v47; // [rsp+6Bh] [rbp-FDh]
  __int64 v48; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-F0h]
  int v50; // [rsp+80h] [rbp-E8h]
  __int16 v51; // [rsp+88h] [rbp-E0h] BYREF
  __int16 v52; // [rsp+8Ah] [rbp-DEh]
  int v53; // [rsp+8Ch] [rbp-DCh]
  __int64 v54; // [rsp+90h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-D0h]
  __int64 v56; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT v57; // [rsp+A8h] [rbp-C0h]
  __int64 v58; // [rsp+B0h] [rbp-B8h] BYREF
  PVOID P; // [rsp+B8h] [rbp-B0h]
  __int64 v60; // [rsp+C0h] [rbp-A8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+C8h] [rbp-A0h]
  _IRP *v62; // [rsp+D0h] [rbp-98h]
  _IRP *v63; // [rsp+D8h] [rbp-90h]
  __int64 v64; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v65[2]; // [rsp+E8h] [rbp-80h] BYREF
  const GUID *v66; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v67; // [rsp+100h] [rbp-68h] BYREF
  __int128 v68; // [rsp+110h] [rbp-58h] BYREF
  __int128 v69; // [rsp+120h] [rbp-48h] BYREF

  v65[1] = &v33;
  v49 = (__int64)Context1;
  v63 = a2;
  v62 = a2;
  v43 = -1073741823;
  v41 = 0;
  v45 = 0;
  v66 = 0LL;
  v67 = 0uLL;
  v42 = 0;
  v4 = 1;
  v47 = 1;
  v46 = 0;
  FileObject = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  v57 = FileObject;
  NtfsDecodeFileObject((int)Context1, (__int64)FileObject, (__int64)&v48, v65, (__int64)&v64, (__int64)&v60, 1);
  if ( Context1 && (ActivityIdThread = (__int128 *)*((_QWORD *)Context1 + 14)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
  {
    v30 = *ActivityIdThread;
    v66 = (const GUID *)&v67;
    v67 = v30;
  }
  v7 = v48;
  v69 = *(_OWORD *)(v48 + 8504);
  v56 = *(_QWORD *)(v48 + 8520);
  v8 = *(_DWORD *)(v48 + 8528);
  v50 = v8;
  if ( (*(_DWORD *)(v48 + 24) & 4) != 0 )
    v68 = *(_OWORD *)(v48 + 7744);
  else
    v68 = 0uLL;
  v9 = Context1[2];
  if ( (v9 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v66,
        (unsigned int)&v68,
        (unsigned int)&v69,
        (unsigned int)&v56,
        v8,
        (Context1[2] & 1) == 0);
    v46 = 1;
    v9 = Context1[2];
  }
  if ( (v9 & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (Context1[3] & 0x100000) == 0 )
    {
      v31 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      if ( v31 > 0x40u || (v31 & 1) != 0 )
      {
        v31 = 0;
        v51 = 0;
      }
      else
      {
        v51 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      }
      v32 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      if ( v32 > 0x40u || (v52 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL), (v32 & 1) != 0) )
        v52 = 0;
      v53 = 0;
      v54 = 0LL;
      if ( v31 )
        v54 = *(_QWORD *)(v7 + 248) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          Context1,
          v7,
          &v51,
          v7 + 7776);
    }
    if ( (dword_1C008F250 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v58 = 0LL;
      P = 0LL;
      v44 = 0;
      NtfsFillVcbVolumeGuid(Context1);
      LOBYTE(v10) = 1;
      NtfsRepairGetVolumeId((_DWORD)Context1, *((_QWORD *)Context1 + 12), v10, (unsigned int)&v58, (__int64)&v44);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(v7 + 248);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v12 & 1) != 0 )
          v12 = 0;
        v13 = *(_WORD *)(v7 + 7776) >> 1;
        v40 = v11 + 32;
        LOWORD(v39) = v12 >> 1;
        v38 = P;
        LOWORD(v37) = (unsigned __int16)v58 >> 1;
        v36 = v7 + 7712;
        v35 = *(_QWORD *)(v7 + 7784);
        LOWORD(Timeout) = v13;
        McTemplateK0phzr1jhzr4hzr6(
          (struct _MCGEN_TRACE_CONTEXT *)(v7 + 7712),
          &DISMOUNT_BEGIN,
          v66,
          v7,
          Timeout,
          v35,
          v7 + 7712,
          v37,
          P,
          v39,
          v11 + 32);
      }
      if ( v44 )
        ExFreePoolWithTag(P, 0);
    }
  }
  if ( !v60 || (*(_WORD *)(v60 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225506LL, 1183291LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183292LL);
    return 3221225506LL;
  }
  if ( (Context1[2] & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 6608), Executive, 0, 0, 0LL);
    if ( (dword_1C008F250 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v14, &DISMOUNT_NOTIFICATION_SENT, v66);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C008F250 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v15, &DISMOUNT_NOTIFICATION_COMPLETE, v66);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, v7, 16);
    v42 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, v7, 1);
    v41 = 1;
    *(_BYTE *)(v7 + 5497) = 1;
    if ( *(_DWORD *)(v7 + 276) )
    {
      if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v7 + 264) == *(_DWORD *)(v7 + 260) - *(_DWORD *)(v7 + 268) - 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226685LL, 1183369LL);
          v43 = -1073740611;
          goto LABEL_33;
        }
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1183377LL;
          goto LABEL_40;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v17 = 1183360LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
      }
      v43 = -1073741790;
      goto LABEL_33;
    }
    v45 = 1;
    v16 = *(_DWORD *)(v7 + 4);
    if ( (v16 & 1) == 0 )
      break;
    if ( !v4 )
    {
      v20 = Context1[2];
      if ( (v20 & 0x40000) == 0 && (v16 & 0x2000000) == 0 )
      {
        Context1[96] = 8;
        Context1[2] = v20 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225864LL, 1183456LL);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1183456LL);
      }
      if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v7 + 9488));
        v21 = NtfsFlushVolume(Context1, v7, 0x447u);
        v43 = v21;
        if ( ((*(_DWORD *)(v7 + 24) & 0x40000) == 0
           || (v22 = *(_QWORD *)(v7 + 64)) != 0 && (*(_DWORD *)(v22 + 184) & 0x20000) == 0)
          && (v21 == -1073741797 || NtfsAreClustersDangling((__int64)Context1, v7, 1)) )
        {
          NtfsFlushVolume(Context1, v7, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1183525LL);
          v43 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume(Context1, v7, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v7 + 9488), 0, 0);
      }
      else
      {
        NtfsFlushVolume(Context1, v7, 0xFu);
      }
      NtfsPerformDismountOnVcb(Context1, 0LL);
      if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
      v23 = v48;
      *(_QWORD *)(v48 + 1464) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v23 + 248));
      goto LABEL_32;
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
    v41 = 0;
    NtfsReleaseCheckpointSynchronization(v18, v7, 16);
    v42 = 0;
    TxfShutdownVolume((_DWORD)Context1, v7, 0, v19, 0LL);
    v4 = 0;
    v47 = 0;
  }
  if ( (v16 & 0x800000) == 0 )
  {
LABEL_32:
    v43 = 0;
    goto LABEL_33;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183403LL);
  v43 = -1073741202;
LABEL_33:
  if ( !v43 && v45 && (*(_DWORD *)(v48 + 4) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v48 + 4), 0x800000u);
  v24 = v43;
  v25 = v48;
  FsRtlDismountComplete(*(_QWORD *)(v48 + 224), v43);
  NtfsReleaseCheckpointSynchronization(v26, v25, 16);
  if ( v24 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v49, v25, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v25 + 2160));
  if ( (int)(v43 + 0x80000000) >= 0 && v43 != -1073741202 )
    FsRtlNotifyVolumeEvent(v57, 2u);
  if ( v46 )
  {
    v27 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v66,
        (unsigned int)&v68,
        (unsigned int)&v69,
        (unsigned int)&v56,
        v50,
        v43,
        v27 - UnbiasedInterruptTime);
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( v43 )
      NtfsStatusTraceAndDebugInternal(v49, v43, 1183668LL);
  }
  v28 = v43;
  NtfsExtendedCompleteRequestInternal(v49, v63, v43, v62 != 0LL, (v43 & 0x80000000) == 0);
  return v28;
}
