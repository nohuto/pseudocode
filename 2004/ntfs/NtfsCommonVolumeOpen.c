/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C0107F74
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002A8C0 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPrivilegeCheck @ 0x1C002CD50 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     TxfGetTransactionFromFileObject @ 0x1C0108B14 (TxfGetTransactionFromFileObject.c)
 *     NtfsPingVolume @ 0x1C0108B58 (NtfsPingVolume.c)
 *     NtfsCanAdministerVolume @ 0x1C0108BA8 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     NtfsAccessCheck @ 0x1C0157080 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     TxfParkRequest @ 0x1C019EDF4 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0233EA0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // r13
  bool v5; // di
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rcx
  void *v11; // rbx
  NTSTATUS LogFileInformation; // ebx
  __int64 v13; // rcx
  int v14; // r14d
  __int64 v15; // r9
  KPROCESSOR_MODE v16; // al
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  FILE_OBJECT *v22; // rbx
  __int64 v23; // r8
  unsigned __int32 v24; // eax
  int v25; // edx
  int v26; // r8d
  bool v27; // cl
  __int64 v28; // rdx
  unsigned __int32 v29; // eax
  int v30; // edx
  int v31; // r8d
  __int64 v32; // rcx
  BOOL v33; // eax
  unsigned __int64 v34; // rdx
  char v36; // [rsp+80h] [rbp-148h]
  char v37; // [rsp+82h] [rbp-146h]
  unsigned int v38; // [rsp+84h] [rbp-144h]
  char v39; // [rsp+88h] [rbp-140h]
  char v40; // [rsp+89h] [rbp-13Fh]
  bool v41; // [rsp+8Ah] [rbp-13Eh]
  char v42; // [rsp+8Bh] [rbp-13Dh]
  __int64 v43; // [rsp+90h] [rbp-138h]
  char v44; // [rsp+98h] [rbp-130h]
  BOOLEAN MemoryAllocated; // [rsp+99h] [rbp-12Fh] BYREF
  char v46; // [rsp+9Ah] [rbp-12Eh]
  __int64 v47; // [rsp+A0h] [rbp-128h] BYREF
  int v48; // [rsp+A8h] [rbp-120h]
  __int64 v49; // [rsp+B0h] [rbp-118h]
  ULONG pcbInfoBuffer; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-108h]
  __int64 v52; // [rsp+C8h] [rbp-100h]
  int v53; // [rsp+D0h] [rbp-F8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D8h] [rbp-F0h] BYREF
  __int64 v55; // [rsp+E0h] [rbp-E8h]
  __int64 v56; // [rsp+E8h] [rbp-E0h]
  __int64 v57; // [rsp+F0h] [rbp-D8h]
  __int64 v58; // [rsp+F8h] [rbp-D0h]
  __int64 v59; // [rsp+100h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+110h] [rbp-B8h] BYREF

  v52 = a2;
  v51 = a1;
  v43 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v36 = 0;
  v37 = 0;
  v39 = 0;
  v46 = 0;
  v40 = 0;
  v41 = 0;
  v44 = 0;
  v42 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(v3 + 48);
  v58 = v4;
  v5 = 1;
  if ( ((*(_BYTE *)(v3 + 19) - 1) & 0xFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_39:
      v38 = LogFileInformation;
      goto LABEL_25;
    }
    v17 = 660960LL;
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v17);
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v17 = 660970LL;
    goto LABEL_38;
  }
  if ( TxfGetTransactionFromFileObject(v4, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v17 = 660987LL;
    goto LABEL_38;
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v7 + 6484) & 2) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 6296);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 428) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v8 + 24) + 1280LL, 0LL);
    }
  }
  v43 = *(_QWORD *)(a1 + 96);
  v55 = v43;
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    LOBYTE(v6) = 1;
    NtfsAcquireSharedVcb(a1, v7, v6);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v7 + 6680), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent((PFILE_OBJECT)v4, 3u);
    v40 = 1;
    if ( (*(_DWORD *)(v7 + 6484) & 2) != 0 )
    {
      v18 = *(_QWORD *)(v7 + 6296);
      if ( v18 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 24) + 912LL), 1u);
        v39 = 1;
      }
    }
    NtfsAcquireExclusiveVcb(a1, v43, 1);
    *(_BYTE *)(v43 + 5569) = 1;
    v42 = 1;
  }
  v36 = 1;
  v57 = v43;
  if ( (*(_DWORD *)(v43 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v17 = 661068LL;
    goto LABEL_38;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v43, 0LL) || (*(_DWORD *)(v43 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 661099LL);
  }
  v56 = v43 + 192;
  v49 = *(_QWORD *)(*(_QWORD *)(v43 + 192) + 168LL);
  NtfsAcquireExclusiveFcb(a1, v49, 0LL, 0);
  v9 = v52;
  v59 = *(_QWORD *)(v52 + 184);
  NtfsAccessCheck(a1, 0, v49, 0, v52, *(_DWORD *)(*(_QWORD *)(v59 + 8) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, v49, 0);
  v37 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    v41 = (*(_BYTE *)(v10 + 20) & 7) != 0 && (*(_DWORD *)(v43 + 4) & 0x2000000) == 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v10 + 20) & 6) != 0 )
  {
    v44 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v3 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v3 + 26) & 1) == 0 )
  {
    v19 = 0;
    v48 = 0;
    v20 = *(_QWORD *)(v43 + 168);
    if ( v20 )
    {
      v19 = *(_DWORD *)(v20 + 192);
      v48 = v19;
    }
    if ( v39
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v43 + 6296) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v43 + 6296) + 132LL), 4, 4) == 1) )
    {
      v21 = *(_QWORD *)(v43 + 6296);
      if ( *(_QWORD *)(v21 + 72) )
        v48 = ++v19;
      v22 = *(FILE_OBJECT **)(v21 + 496);
      if ( v22 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v22, &pinfoBuffer, &pcbInfoBuffer);
        v38 = LogFileInformation;
        if ( LogFileInformation < 0 )
          goto LABEL_25;
        v19 += pinfoBuffer.TotalContainers + 1;
        v48 = v19;
      }
    }
    if ( *(_DWORD *)(v43 + 256) != v19 )
    {
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 661220LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v23);
        goto LABEL_69;
      }
      goto LABEL_69;
    }
  }
  v24 = NtfsFlushVolume(a1, v43, 7LL);
  LogFileInformation = v24;
  v38 = v24;
  if ( v24 == -1073741774 || v24 == -1073741797 || v24 == -1073741566 )
  {
    LogFileInformation = 0;
    v38 = 0;
  }
  v25 = *(_DWORD *)(v55 + 260);
  v26 = *(_DWORD *)(v55 + 268);
  if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    v27 = *(_DWORD *)(v43 + 264) != v25 - v26;
  else
    v27 = v25 != v26;
  if ( v27 )
  {
    if ( LogFileInformation < 0 )
      goto LABEL_96;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v28 = *(_QWORD *)(a1 + 144);
      if ( v28 == a1 + 144 )
        break;
      NtfsReleaseFcbWithPaging(a1, v28 - 80);
    }
    NtfsReleaseVcb(a1, v43);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireExclusiveVcb(a1, v43, 1);
    v36 = 1;
    if ( (*(_DWORD *)(v43 + 4) & 0x802) != 0 )
    {
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_69;
      v23 = 661313LL;
      goto LABEL_68;
    }
    v29 = NtfsFlushVolume(a1, v43, 7LL);
    LogFileInformation = v29;
    v38 = v29;
    if ( v29 == -1073741774 || v29 == -1073741797 || v29 == -1073741566 )
    {
      LogFileInformation = 0;
      v38 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v43);
    v27 = 0;
    v30 = *(_DWORD *)(v55 + 260);
    v31 = *(_DWORD *)(v55 + 268);
    if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v43 + 264) != v30 - v31 )
      {
        v27 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_95:
          __int2c();
      }
    }
    else if ( v30 != v31 )
    {
      v27 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_95;
    }
LABEL_96:
    if ( v27 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_25;
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 661390LL;
        goto LABEL_68;
      }
LABEL_69:
      v38 = LogFileInformation;
      goto LABEL_25;
    }
  }
  if ( LogFileInformation < 0
    && LogFileInformation != -1073741797
    && LogFileInformation != -1073741774
    && LogFileInformation != -1073741566 )
  {
    goto LABEL_25;
  }
  v9 = v52;
  if ( v44 )
    v46 = 1;
LABEL_14:
  v11 = *(void **)(v4 + 96);
  *(_QWORD *)(v4 + 96) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4346744Eu);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  *(_OWORD *)*(_QWORD *)(v4 + 96) = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)(v4 + 88) = 1048592;
  *(_DWORD *)(v4 + 80) &= ~0x40u;
  *(_DWORD *)(v4 + 80) |= 8u;
  NtfsAcquireExclusiveFcb(a1, v49, 0LL, 0);
  v37 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v3,
                         v43,
                         0,
                         v49,
                         2,
                         (__int64)&NtfsEmptyString,
                         128,
                         *(_DWORD *)(v49 + 20) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v56,
                         0LL,
                         (__int64)&v47);
  v38 = LogFileInformation;
  if ( LogFileInformation >= 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
    if ( (*(_BYTE *)(v13 + 20) & 3) == 3 || (unsigned __int8)NtfsCanAdministerVolume(v13, v9, v49, 0LL, 0LL) )
    {
      *(_WORD *)(v47 + 104) |= 0x200u;
    }
    else
    {
      v16 = NtfsEffectiveMode(v9);
      if ( NtfsPrivilegeCheck(
             28,
             (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 32LL),
             v16) )
      {
        *(_WORD *)(v47 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        v53 = 3;
        if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v43 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
          && SecurityDescriptor )
        {
          if ( (unsigned __int8)NtfsCanAdministerVolume(v32, v9, v49, SecurityDescriptor, &v53) )
            *(_WORD *)(v47 + 104) |= 0x200u;
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
    }
    if ( v41 && (*(_DWORD *)(v47 + 4) & 0x200) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v47 + 4), 0x200u);
    if ( (*(_DWORD *)(v47 + 8) & 0x800) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v47 + 8), 0x800u);
    if ( v46 )
    {
      if ( (*(_DWORD *)(v57 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v57 + 4), 2u);
      *(_QWORD *)(v43 + 1472) = v4;
      v40 = 0;
    }
    *(_QWORD *)(v9 + 56) = 1LL;
  }
LABEL_25:
  v14 = LogFileInformation;
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *(_QWORD *)(v4 + 96) = 0LL;
    *(_DWORD *)(v4 + 88) = 0;
    if ( (*(_DWORD *)(v47 + 4) & 0x4000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v47 + 4), 0x4000u);
    LogFileInformation = v38;
  }
  if ( v37 )
    NtfsReleaseFcbEx(a1, v49, 0);
  if ( v42 && LogFileInformation < 0 )
  {
    if ( !v36 )
      v36 = NtfsAcquireExclusiveVcb(a1, v43, 0);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v43, 0LL);
  }
  if ( v36 )
    NtfsReleaseVcb(a1, v43);
  if ( v39 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v43 + 6296) + 24LL) + 912LL));
  if ( v40 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v43 + 4) & 1) != 0 )
      FsRtlNotifyVolumeEvent((PFILE_OBJECT)v4, 4u);
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v38
      && v38 != 294
      && v38 - 298 > 1
      && v38 < 0xFFFFFFED
      && v38 != -1073741608
      && v38 != -1073741802
      && v38 + 2147483643 > 1
      && v38 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v38, 661691LL);
    }
    v33 = (v38 & 0x80000000) == 0;
    v34 = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && v38 != 294
      && v38
      && v38 - 298 > 1
      && v38 < 0xFFFFFFED
      && v38 != -1073741608
      && v38 != -1073741802
      && v38 + 2147483643 > 1
      && v38 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v38, 661693LL);
    }
    v33 = (v38 & 0x80000000) == 0;
    v34 = v52;
    v5 = v52 != 0;
  }
  LOBYTE(v15) = v5;
  NtfsExtendedCompleteRequestInternal(a1, v34, v14, v15, v33);
  return v38;
}
