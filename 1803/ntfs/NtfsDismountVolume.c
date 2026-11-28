/*
 * XREFs of NtfsDismountVolume @ 0x1C01267D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     McTemplateK0 @ 0x1C00245D8 (McTemplateK0.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00247FC (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C00248E0 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x1C002B77C (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C00438B8 (WPP_SF_qqZZ.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01D9970 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01F7874 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01F7988 (NtfsTelemetryDismountEnd.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v8; // rdi
  int v9; // r14d
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rax
  unsigned __int16 v13; // r9
  __int16 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // edi
  __int64 v19; // r8
  int v20; // r9d
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // r9
  ULONGLONG v28; // rsi
  unsigned int v29; // edi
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
  int v43; // [rsp+64h] [rbp-104h]
  char v44; // [rsp+68h] [rbp-100h] BYREF
  char v45; // [rsp+69h] [rbp-FFh]
  char v46; // [rsp+6Ah] [rbp-FEh]
  char v47; // [rsp+6Bh] [rbp-FDh]
  __int64 v48; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-F0h]
  int v50; // [rsp+80h] [rbp-E8h]
  __int16 v51; // [rsp+88h] [rbp-E0h] BYREF
  __int16 v52; // [rsp+8Ah] [rbp-DEh]
  __int64 v53; // [rsp+90h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-D0h]
  __int64 v55; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT v56; // [rsp+A8h] [rbp-C0h]
  __int64 v57; // [rsp+B0h] [rbp-B8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+B8h] [rbp-B0h]
  __int64 v59; // [rsp+C0h] [rbp-A8h]
  __int64 v60; // [rsp+C8h] [rbp-A0h]
  unsigned __int16 v61; // [rsp+D0h] [rbp-98h] BYREF
  PVOID P; // [rsp+D8h] [rbp-90h]
  __int64 v63; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v64[2]; // [rsp+E8h] [rbp-80h] BYREF
  __int128 *v65; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v66; // [rsp+100h] [rbp-68h] BYREF
  __int128 v67; // [rsp+110h] [rbp-58h] BYREF
  __int128 v68; // [rsp+120h] [rbp-48h] BYREF

  v64[1] = &v33;
  v49 = a1;
  v60 = a2;
  v59 = a2;
  v43 = -1073741823;
  v41 = 0;
  v46 = 0;
  v42 = 0;
  v45 = 1;
  v47 = 0;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL);
  v56 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v48, v64, (__int64)&v63, (__int64)&v57, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5, v4)) != 0LL )
  {
    v66 = *ActivityIdThread;
    v65 = &v66;
  }
  else
  {
    v65 = 0LL;
  }
  v8 = v48;
  v68 = *(_OWORD *)(v48 + 8216);
  v55 = *(_QWORD *)(v48 + 8232);
  v9 = *(_DWORD *)(v48 + 8240);
  v50 = v9;
  if ( (*(_DWORD *)(v48 + 24) & 4) != 0 )
    v67 = *(_OWORD *)(v48 + 7464);
  else
    v67 = 0uLL;
  v10 = *(_DWORD *)(a1 + 8);
  if ( (v10 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v65,
        (unsigned int)&v67,
        (unsigned int)&v68,
        (unsigned int)&v55,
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
      v31 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      if ( v31 > 0x40u || (v31 & 1) != 0 )
      {
        v31 = 0;
        v51 = 0;
      }
      else
      {
        v51 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      }
      v32 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      if ( v32 > 0x40u || (v52 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL), (v32 & 1) != 0) )
        v52 = 0;
      v53 = 0LL;
      if ( v31 )
        v53 = *(_QWORD *)(v8 + 240) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          a1,
          v8,
          &v51,
          v8 + 7496);
    }
    if ( (dword_1C0087210 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v44 = 0;
      NtfsFillVcbVolumeGuid(a1);
      LOBYTE(v11) = 1;
      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 64), v11, (unsigned int)&v61, (__int64)&v44);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v12 = *(_QWORD *)(v8 + 240);
        v13 = *(_WORD *)(v12 + 6);
        if ( v13 > 0x40u || (v13 & 1) != 0 )
          v13 = 0;
        v14 = *(_WORD *)(v8 + 7496) >> 1;
        v40 = v12 + 32;
        LOWORD(v39) = v13 >> 1;
        v38 = P;
        LOWORD(v37) = v61 >> 1;
        v36 = v8 + 7432;
        v35 = *(_QWORD *)(v8 + 7504);
        LOWORD(Timeout) = v14;
        McTemplateK0phzr1jhzr4hzr6(
          v8 + 7432,
          (__int64)&DISMOUNT_BEGIN,
          (__int64)v65,
          v8,
          Timeout,
          v35,
          v8 + 7432,
          v37,
          P,
          v39,
          v12 + 32);
      }
      if ( v44 )
        ExFreePoolWithTag(P, 0);
    }
  }
  if ( !v57 || (*(_WORD *)(v57 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1189011LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1189012LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 6328), Executive, 0, 0, 0LL);
    if ( (dword_1C0087210 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v15, (__int64)&DISMOUNT_NOTIFICATION_SENT, (__int64)v65);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C0087210 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v16, (__int64)&DISMOUNT_NOTIFICATION_COMPLETE, (__int64)v65);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v8, 16);
    v42 = 1;
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v41 = 1;
    *(_BYTE *)(v8 + 5201) = 1;
    if ( *(_DWORD *)(v8 + 268) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v8 + 256) == *(_DWORD *)(v8 + 252) - *(_DWORD *)(v8 + 260) - 1 )
          goto LABEL_33;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v19 = 1189101LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_41:
          v43 = -1073741790;
          goto LABEL_34;
        }
        v19 = 1189084LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v19);
      goto LABEL_41;
    }
    v46 = 1;
    v17 = *(_DWORD *)(v8 + 4);
    if ( (v17 & 1) == 0 )
      break;
    if ( !v45 )
    {
      v21 = *(_DWORD *)(a1 + 8);
      if ( (v21 & 0x40000) == 0 && (v17 & 0x2000000) == 0 )
      {
        *(_DWORD *)(a1 + 352) = 8;
        *(_DWORD *)(a1 + 8) = v21 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1189180LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1189180LL);
      }
      if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v8 + 9200));
        v22 = NtfsFlushVolume((_DWORD *)a1, v8, 0x47u);
        v43 = v22;
        if ( ((*(_DWORD *)(v8 + 24) & 0x40000) == 0
           || (v23 = *(_QWORD *)(v8 + 64)) != 0 && (*(_DWORD *)(v23 + 184) & 0x20000) == 0)
          && (v22 == -1073741797 || NtfsAreClustersDangling(a1, v8, 1)) )
        {
          NtfsFlushVolume((_DWORD *)a1, v8, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1189248LL);
          v43 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume((_DWORD *)a1, v8, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v8 + 9200), 0, 0);
      }
      else
      {
        NtfsFlushVolume((_DWORD *)a1, v8, 0xFu);
      }
      NtfsPerformDismountOnVcb(a1, v8, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(v8 + 4), 2u);
      v24 = v48;
      *(_QWORD *)(v48 + 1456) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v24 + 240));
      goto LABEL_33;
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
    v41 = 0;
    NtfsReleaseCheckpointSynchronization(a1, v8, 16);
    v42 = 0;
    TxfShutdownVolume(a1, v8, 0, v20, 0LL);
    v45 = 0;
  }
  if ( (v17 & 0x800000) == 0 )
  {
LABEL_33:
    v43 = 0;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1189127LL);
  v43 = -1073741202;
LABEL_34:
  v18 = v43;
  if ( !v43 && v46 )
  {
    _InterlockedOr((volatile signed __int32 *)(v48 + 4), 0x800000u);
    v18 = v43;
  }
  v25 = v48;
  FsRtlDismountComplete(*(_QWORD *)(v48 + 216), (unsigned int)v18);
  v26 = v49;
  NtfsReleaseCheckpointSynchronization(v49, v25, 16);
  if ( v18 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v26, v25, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v25 + 2152));
  if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741202 )
    FsRtlNotifyVolumeEvent(v56, 2u);
  if ( v47 )
  {
    v28 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v65,
        (unsigned int)&v67,
        (unsigned int)&v68,
        (unsigned int)&v55,
        v50,
        v18,
        v28 - UnbiasedInterruptTime);
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( v43 )
      NtfsStatusTraceAndDebugInternal(v26, (unsigned int)v43, 1189391LL);
  }
  v29 = v43;
  LOBYTE(v27) = v59 != 0;
  NtfsExtendedCompleteRequestInternal(v26, v60, v43, v27, v43 >= 0);
  return v29;
}
