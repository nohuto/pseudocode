/*
 * XREFs of NtfsDismountVolume @ 0x1C0168F8C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002A95C (NtfsSetDirectWritesAllowed.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002AA48 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B0F4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsAreClustersDangling @ 0x1C003071C (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C004A784 (WPP_SF_qqZZ.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01697B4 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01698DC (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     TxfShutdownVolume @ 0x1C016B9AC (TxfShutdownVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194C04 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0233EA0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v7; // rdi
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rax
  unsigned __int16 v11; // r9
  __int16 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // r9d
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // r9
  ULONGLONG v27; // rdi
  int v28; // edi
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // dx
  __int64 v32; // [rsp+0h] [rbp-168h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  __int64 v34; // [rsp+28h] [rbp-140h]
  __int64 v35; // [rsp+30h] [rbp-138h]
  __int64 v36; // [rsp+38h] [rbp-130h]
  PVOID v37; // [rsp+40h] [rbp-128h]
  __int64 v38; // [rsp+48h] [rbp-120h]
  __int64 v39; // [rsp+50h] [rbp-118h]
  char v40; // [rsp+60h] [rbp-108h]
  char v41; // [rsp+61h] [rbp-107h]
  unsigned int v42; // [rsp+64h] [rbp-104h]
  char v43; // [rsp+68h] [rbp-100h] BYREF
  char v44; // [rsp+69h] [rbp-FFh]
  char v45; // [rsp+6Ah] [rbp-FEh]
  char v46; // [rsp+6Bh] [rbp-FDh]
  __int64 v47; // [rsp+70h] [rbp-F8h]
  __int64 v48; // [rsp+80h] [rbp-E8h] BYREF
  int v49; // [rsp+88h] [rbp-E0h]
  __int16 v50; // [rsp+90h] [rbp-D8h] BYREF
  __int16 v51; // [rsp+92h] [rbp-D6h]
  int v52; // [rsp+94h] [rbp-D4h]
  __int64 v53; // [rsp+98h] [rbp-D0h]
  __int64 v54; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-C0h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+B0h] [rbp-B8h]
  __int64 v57; // [rsp+B8h] [rbp-B0h] BYREF
  PFILE_OBJECT v58; // [rsp+C0h] [rbp-A8h]
  PVOID P[2]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-90h] BYREF
  unsigned __int64 v61; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v62; // [rsp+E8h] [rbp-80h]
  _QWORD v63[2]; // [rsp+F0h] [rbp-78h] BYREF
  const GUID *v64; // [rsp+100h] [rbp-68h] BYREF
  __int128 v65; // [rsp+108h] [rbp-60h] BYREF
  __int128 v66; // [rsp+118h] [rbp-50h] BYREF
  __int128 v67; // [rsp+128h] [rbp-40h] BYREF

  v63[1] = &v32;
  v47 = a1;
  v62 = a2;
  v61 = a2;
  v42 = -1073741823;
  v40 = 0;
  v45 = 0;
  v48 = 0LL;
  v60 = 0LL;
  v54 = 0LL;
  v65 = 0LL;
  v41 = 0;
  v44 = 1;
  UnbiasedInterruptTime = 0LL;
  v46 = 0;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL);
  v58 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v48, v63, (__int64)&v60, (__int64)&v54, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4)) != 0LL )
  {
    v65 = *ActivityIdThread;
    v64 = (const GUID *)&v65;
  }
  else
  {
    v64 = 0LL;
  }
  v7 = v48;
  v67 = *(_OWORD *)(v48 + 8632);
  v57 = *(_QWORD *)(v48 + 8648);
  v8 = *(_DWORD *)(v48 + 8656);
  v49 = v8;
  if ( (*(_DWORD *)(v48 + 24) & 4) != 0 )
    v66 = *(_OWORD *)(v48 + 7864);
  else
    v66 = 0LL;
  v9 = *(_DWORD *)(a1 + 12);
  if ( (v9 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v64,
        (unsigned int)&v66,
        (unsigned int)&v67,
        (unsigned int)&v57,
        v8,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    v46 = 1;
    v9 = *(_DWORD *)(a1 + 12);
  }
  if ( (v9 & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v30 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      if ( v30 > 0x40u || (v30 & 1) != 0 )
      {
        v30 = 0;
        v50 = 0;
      }
      else
      {
        v50 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      }
      v31 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      if ( v31 > 0x40u || (v51 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL), (v31 & 1) != 0) )
        v51 = 0;
      v52 = 0;
      v53 = 0LL;
      if ( v30 )
        v53 = *(_QWORD *)(v7 + 248) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_85b497e8869a3c1084c84075099eef64_Traceguids,
          a1,
          v7,
          &v50,
          v7 + 7896);
    }
    if ( (dword_1C0095350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      *(_OWORD *)P = 0LL;
      v43 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)P, &v43);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v10 = *(_QWORD *)(v7 + 248);
        v11 = *(_WORD *)(v10 + 6);
        if ( v11 > 0x40u || (v11 & 1) != 0 )
          v11 = 0;
        v12 = *(_WORD *)(v7 + 7896) >> 1;
        v39 = v10 + 32;
        LOWORD(v38) = v11 >> 1;
        v37 = P[1];
        LOWORD(v36) = LOWORD(P[0]) >> 1;
        v35 = v7 + 7832;
        v34 = *(_QWORD *)(v7 + 7904);
        LOWORD(Timeout) = v12;
        McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
          v7 + 7832,
          &DISMOUNT_BEGIN,
          v64,
          v7,
          Timeout,
          v34,
          v7 + 7832,
          v36,
          P[1],
          v38,
          v10 + 32);
      }
      if ( v43 )
        ExFreePoolWithTag(P[1], 0);
    }
  }
  if ( !v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183318LL);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183319LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 6680), Executive, 0, 0, 0LL);
    if ( (dword_1C0095350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v13, &DISMOUNT_NOTIFICATION_SENT, v64);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C0095350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v14, &DISMOUNT_NOTIFICATION_COMPLETE, v64);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v7, 16);
    v41 = 1;
    NtfsAcquireExclusiveVcb(a1, v7, 1);
    v40 = 1;
    *(_BYTE *)(v7 + 5569) = 1;
    if ( *(_DWORD *)(v7 + 276) )
    {
      if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v7 + 264) == *(_DWORD *)(v7 + 260) - *(_DWORD *)(v7 + 268) - 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226685LL, 1183396LL);
          v42 = -1073740611;
          goto LABEL_34;
        }
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1183404LL;
          goto LABEL_41;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v16 = 1183387LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v16);
      }
      v42 = -1073741790;
      goto LABEL_34;
    }
    v45 = 1;
    v15 = *(_DWORD *)(v7 + 4);
    if ( (v15 & 1) == 0 )
      break;
    if ( !v44 )
    {
      v19 = *(_DWORD *)(a1 + 12);
      if ( (v19 & 0x40000) == 0 && (v15 & 0x2000000) == 0 )
      {
        *(_DWORD *)(a1 + 384) = 8;
        *(_DWORD *)(a1 + 12) = v19 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1183483LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183483LL);
      }
      if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v7 + 9712));
        v20 = NtfsFlushVolume(a1, v7, 0x447u);
        v42 = v20;
        if ( ((*(_DWORD *)(v7 + 24) & 0x40000) == 0
           || (v21 = *(_QWORD *)(v7 + 64)) != 0 && (*(_DWORD *)(v21 + 184) & 0x20000) == 0)
          && (v20 == -1073741797 || NtfsAreClustersDangling(a1, v7, 1)) )
        {
          NtfsFlushVolume(a1, v7, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1183552LL);
          v42 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume(a1, v7, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v7 + 9712), 0, 0);
      }
      else
      {
        NtfsFlushVolume(a1, v7, 0xFu);
      }
      NtfsPerformDismountOnVcb(a1, 0LL);
      if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
      v22 = v48;
      *(_QWORD *)(v48 + 1472) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v22 + 248));
      goto LABEL_33;
    }
    NtfsReleaseVcb(a1, v7);
    v40 = 0;
    NtfsReleaseCheckpointSynchronization(v17, v7, 16);
    v41 = 0;
    TxfShutdownVolume(a1, v7, 0, v18, 0LL);
    v44 = 0;
  }
  if ( (v15 & 0x800000) == 0 )
  {
LABEL_33:
    v42 = 0;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183430LL);
  v42 = -1073741202;
LABEL_34:
  if ( !v42 && v45 && (*(_DWORD *)(v48 + 4) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v48 + 4), 0x800000u);
  v23 = v42;
  v24 = v48;
  FsRtlDismountComplete(*(_QWORD *)(v48 + 224), v42);
  NtfsReleaseCheckpointSynchronization(v25, v24, 16);
  if ( v23 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v47, v24, 0LL);
  NtfsReleaseVcb(v47, v24);
  if ( (int)(v42 + 0x80000000) >= 0 && v42 != -1073741202 )
    FsRtlNotifyVolumeEvent(v58, 2u);
  if ( v46 )
  {
    v27 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v64,
        (unsigned int)&v66,
        (unsigned int)&v67,
        (unsigned int)&v57,
        v49,
        v42,
        v27 - UnbiasedInterruptTime);
  }
  v28 = v42;
  if ( NtfsStatusDebugFlags
    && v42
    && v42 != 294
    && v42 - 298 > 1
    && v42 < 0xFFFFFFED
    && v42 != -1073741608
    && v42 != -1073741802
    && v42 + 2147483643 > 1
    && v42 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v47, v42, 1183695LL);
  }
  LOBYTE(v26) = v61 != 0;
  NtfsExtendedCompleteRequestInternal(v47, v62, v28, v26, v28 >= 0);
  return (unsigned int)v28;
}
