/*
 * XREFs of NtfsDismountVolume @ 0x1C0168834
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0028590 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0029018 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002AF2C (NtfsSetDirectWritesAllowed.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002B018 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B6C4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsAreClustersDangling @ 0x1C0030D34 (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C004AEE4 (WPP_SF_qqZZ.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C016903C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0169164 (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     TxfShutdownVolume @ 0x1C016B22C (TxfShutdownVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02357B0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v8; // rdi
  int v9; // r15d
  int v10; // eax
  __int64 v11; // rax
  unsigned __int16 v12; // r9
  __int16 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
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
  __int64 v27; // r9
  ULONGLONG v28; // rdi
  int v29; // edi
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
  __int64 v48; // [rsp+70h] [rbp-F8h]
  __int64 v49; // [rsp+80h] [rbp-E8h] BYREF
  int v50; // [rsp+88h] [rbp-E0h]
  __int16 v51; // [rsp+90h] [rbp-D8h] BYREF
  __int16 v52; // [rsp+92h] [rbp-D6h]
  int v53; // [rsp+94h] [rbp-D4h]
  __int64 v54; // [rsp+98h] [rbp-D0h]
  __int64 v55; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-C0h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+B0h] [rbp-B8h]
  __int64 v58; // [rsp+B8h] [rbp-B0h] BYREF
  PFILE_OBJECT v59; // [rsp+C0h] [rbp-A8h]
  PVOID P[2]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-90h] BYREF
  unsigned __int64 v62; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v63; // [rsp+E8h] [rbp-80h]
  _QWORD v64[2]; // [rsp+F0h] [rbp-78h] BYREF
  const GUID *v65; // [rsp+100h] [rbp-68h] BYREF
  __int128 v66; // [rsp+108h] [rbp-60h] BYREF
  __int128 v67; // [rsp+118h] [rbp-50h] BYREF
  __int128 v68; // [rsp+128h] [rbp-40h] BYREF

  v64[1] = &v33;
  v48 = a1;
  v63 = a2;
  v62 = a2;
  v43 = -1073741823;
  v41 = 0;
  v46 = 0;
  v49 = 0LL;
  v61 = 0LL;
  v55 = 0LL;
  v66 = 0LL;
  v42 = 0;
  v45 = 1;
  UnbiasedInterruptTime = 0LL;
  v47 = 0;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL);
  v59 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v49, v64, (__int64)&v61, (__int64)&v55, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5, v4)) != 0LL )
  {
    v66 = *ActivityIdThread;
    v65 = (const GUID *)&v66;
  }
  else
  {
    v65 = 0LL;
  }
  v8 = v49;
  v68 = *(_OWORD *)(v49 + 8632);
  v58 = *(_QWORD *)(v49 + 8648);
  v9 = *(_DWORD *)(v49 + 8656);
  v50 = v9;
  if ( (*(_DWORD *)(v49 + 24) & 4) != 0 )
    v67 = *(_OWORD *)(v49 + 7864);
  else
    v67 = 0LL;
  v10 = *(_DWORD *)(a1 + 8);
  if ( (v10 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v65,
        (unsigned int)&v67,
        (unsigned int)&v68,
        (unsigned int)&v58,
        v9,
        (*(_BYTE *)(a1 + 8) & 1) == 0);
    v47 = 1;
    v10 = *(_DWORD *)(a1 + 8);
  }
  if ( (v10 & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v31 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL);
      if ( v31 > 0x40u || (v31 & 1) != 0 )
      {
        v31 = 0;
        v51 = 0;
      }
      else
      {
        v51 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL);
      }
      v32 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL);
      if ( v32 > 0x40u || (v52 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL), (v32 & 1) != 0) )
        v52 = 0;
      v53 = 0;
      v54 = 0LL;
      if ( v31 )
        v54 = *(_QWORD *)(v8 + 248) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids,
          a1,
          v8,
          &v51,
          v8 + 7896);
    }
    if ( (dword_1C0096350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      *(_OWORD *)P = 0LL;
      v44 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)P, &v44);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(v8 + 248);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v12 & 1) != 0 )
          v12 = 0;
        v13 = *(_WORD *)(v8 + 7896) >> 1;
        v40 = v11 + 32;
        LOWORD(v39) = v12 >> 1;
        v38 = P[1];
        LOWORD(v37) = LOWORD(P[0]) >> 1;
        v36 = v8 + 7832;
        v35 = *(_QWORD *)(v8 + 7904);
        LOWORD(Timeout) = v13;
        McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
          v8 + 7832,
          &DISMOUNT_BEGIN,
          v65,
          v8,
          Timeout,
          v35,
          v8 + 7832,
          v37,
          P[1],
          v39,
          v11 + 32);
      }
      if ( v44 )
        ExFreePoolWithTag(P[1], 0);
    }
  }
  if ( !v55 || (*(_WORD *)(v55 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183314LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183315LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 6680), Executive, 0, 0, 0LL);
    if ( (dword_1C0096350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v14, &DISMOUNT_NOTIFICATION_SENT, v65);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C0096350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v15, &DISMOUNT_NOTIFICATION_COMPLETE, v65);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v8, 16);
    v42 = 1;
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v41 = 1;
    *(_BYTE *)(v8 + 5569) = 1;
    if ( *(_DWORD *)(v8 + 276) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v8 + 264) == *(_DWORD *)(v8 + 260) - *(_DWORD *)(v8 + 268) - 1 )
          goto LABEL_33;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v17 = 1183400LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_42:
          v43 = -1073741790;
          goto LABEL_34;
        }
        v17 = 1183383LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
      goto LABEL_42;
    }
    v46 = 1;
    v16 = *(_DWORD *)(v8 + 4);
    if ( (v16 & 1) == 0 )
      break;
    if ( !v45 )
    {
      v20 = *(_DWORD *)(a1 + 8);
      if ( (v20 & 0x40000) == 0 && (v16 & 0x2000000) == 0 )
      {
        *(_DWORD *)(a1 + 384) = 8;
        *(_DWORD *)(a1 + 8) = v20 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1183479LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183479LL);
      }
      if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v8 + 9712));
        v21 = NtfsFlushVolume(a1, v8, 0x447u);
        v43 = v21;
        if ( ((*(_DWORD *)(v8 + 24) & 0x40000) == 0
           || (v22 = *(_QWORD *)(v8 + 64)) != 0 && (*(_DWORD *)(v22 + 184) & 0x20000) == 0)
          && (v21 == -1073741797 || NtfsAreClustersDangling(a1, v8, 1)) )
        {
          NtfsFlushVolume(a1, v8, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1183548LL);
          v43 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume(a1, v8, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v8 + 9712), 0, 0);
      }
      else
      {
        NtfsFlushVolume(a1, v8, 0xFu);
      }
      NtfsPerformDismountOnVcb(a1, 0LL);
      if ( (*(_DWORD *)(v8 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v8 + 4), 2u);
      v23 = v49;
      *(_QWORD *)(v49 + 1472) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v23 + 248));
      goto LABEL_33;
    }
    NtfsReleaseVcb(a1, v8);
    v41 = 0;
    NtfsReleaseCheckpointSynchronization(v18, v8, 16);
    v42 = 0;
    TxfShutdownVolume(a1, v8, 0, v19, 0LL);
    v45 = 0;
  }
  if ( (v16 & 0x800000) == 0 )
  {
LABEL_33:
    v43 = 0;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183426LL);
  v43 = -1073741202;
LABEL_34:
  if ( !v43 && v46 && (*(_DWORD *)(v49 + 4) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v49 + 4), 0x800000u);
  v24 = v43;
  v25 = v49;
  FsRtlDismountComplete(*(_QWORD *)(v49 + 224), v43);
  NtfsReleaseCheckpointSynchronization(v26, v25, 16);
  if ( v24 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v48, v25, 0LL);
  NtfsReleaseVcb(v48, v25);
  if ( (int)(v43 + 0x80000000) >= 0 && v43 != -1073741202 )
    FsRtlNotifyVolumeEvent(v59, 2u);
  if ( v47 )
  {
    v28 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v65,
        (unsigned int)&v67,
        (unsigned int)&v68,
        (unsigned int)&v58,
        v50,
        v43,
        v28 - UnbiasedInterruptTime);
  }
  v29 = v43;
  if ( NtfsStatusDebugFlags
    && v43
    && v43 != 294
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741608
    && v43 != -1073741802
    && v43 + 2147483643 > 1
    && v43 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v48, v43, 1183691LL);
  }
  LOBYTE(v27) = v62 != 0;
  NtfsExtendedCompleteRequestInternal(v48, v63, v29, v27, v29 >= 0);
  return (unsigned int)v29;
}
