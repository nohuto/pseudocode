/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C01533C4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0003490 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001701C (NtfsCleanupTransaction.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002A330 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPrivilegeCheck @ 0x1C002C7C0 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C013F700 (NtfsOpenAttribute.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     TxfGetTransactionFromFileObject @ 0x1C0153F64 (TxfGetTransactionFromFileObject.c)
 *     NtfsPingVolume @ 0x1C0153FA8 (NtfsPingVolume.c)
 *     NtfsCanAdministerVolume @ 0x1C0153FF8 (NtfsCanAdministerVolume.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     TxfParkRequest @ 0x1C01A03F4 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0234F60 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // r13
  bool v5; // di
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rcx
  void *v10; // rbx
  signed int LogFileInformation; // ebx
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // r9
  KPROCESSOR_MODE v15; // al
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // rax
  FILE_OBJECT *v21; // rbx
  __int64 v22; // r8
  unsigned int v23; // eax
  int v24; // edx
  int v25; // r8d
  bool v26; // cl
  __int64 v27; // rdx
  unsigned int v28; // eax
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rcx
  BOOL v32; // eax
  unsigned __int64 v33; // rdx
  char v35; // [rsp+80h] [rbp-148h]
  char v36; // [rsp+82h] [rbp-146h]
  unsigned int v37; // [rsp+84h] [rbp-144h]
  char v38; // [rsp+88h] [rbp-140h]
  char v39; // [rsp+89h] [rbp-13Fh]
  bool v40; // [rsp+8Ah] [rbp-13Eh]
  char v41; // [rsp+8Bh] [rbp-13Dh]
  __int64 v42; // [rsp+90h] [rbp-138h]
  char v43; // [rsp+98h] [rbp-130h]
  BOOLEAN MemoryAllocated; // [rsp+99h] [rbp-12Fh] BYREF
  char v45; // [rsp+9Ah] [rbp-12Eh]
  __int64 v46; // [rsp+A0h] [rbp-128h] BYREF
  int v47; // [rsp+A8h] [rbp-120h]
  _QWORD *v48; // [rsp+B0h] [rbp-118h]
  ULONG pcbInfoBuffer; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-108h]
  __int64 v51; // [rsp+C8h] [rbp-100h]
  int v52; // [rsp+D0h] [rbp-F8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D8h] [rbp-F0h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-E8h]
  __int64 *v55; // [rsp+E8h] [rbp-E0h]
  __int64 v56; // [rsp+F0h] [rbp-D8h]
  __int64 v57; // [rsp+F8h] [rbp-D0h]
  __int64 v58; // [rsp+100h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+110h] [rbp-B8h] BYREF

  v51 = a2;
  v50 = a1;
  v42 = 0LL;
  v48 = 0LL;
  v46 = 0LL;
  v35 = 0;
  v36 = 0;
  v38 = 0;
  v45 = 0;
  v39 = 0;
  v40 = 0;
  v43 = 0;
  v41 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(v3 + 48);
  v57 = v4;
  v5 = 1;
  if ( ((*(_BYTE *)(v3 + 19) - 1) & 0xFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_39:
      v37 = LogFileInformation;
      goto LABEL_25;
    }
    v16 = 660958LL;
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v16);
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v16 = 660968LL;
    goto LABEL_38;
  }
  if ( TxfGetTransactionFromFileObject(v4, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v16 = 660985LL;
    goto LABEL_38;
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v6 + 6484) & 2) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 6296);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 428) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v7 + 24) + 1280LL, 0LL);
    }
  }
  v42 = *(_QWORD *)(a1 + 96);
  v54 = v42;
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v6, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v6 + 6680), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent((PFILE_OBJECT)v4, 3u);
    v39 = 1;
    if ( (*(_DWORD *)(v6 + 6484) & 2) != 0 )
    {
      v17 = *(_QWORD *)(v6 + 6296);
      if ( v17 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 912LL), 1u);
        v38 = 1;
      }
    }
    NtfsAcquireExclusiveVcb(a1, v42, 1);
    *(_BYTE *)(v42 + 5569) = 1;
    v41 = 1;
  }
  v35 = 1;
  v56 = v42;
  if ( (*(_DWORD *)(v42 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v16 = 661066LL;
    goto LABEL_38;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v42, 0LL) || (*(_DWORD *)(v42 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 661097LL);
  }
  v55 = (__int64 *)(v42 + 192);
  v48 = *(_QWORD **)(*(_QWORD *)(v42 + 192) + 168LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v48, 0LL, 0);
  v8 = v51;
  v58 = *(_QWORD *)(v51 + 184);
  NtfsAccessCheck(a1, 0LL, v48, 0LL, v51, *(_DWORD *)(*(_QWORD *)(v58 + 8) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, (__int64)v48, 0);
  v36 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    v40 = (*(_BYTE *)(v9 + 20) & 7) != 0 && (*(_DWORD *)(v42 + 4) & 0x2000000) == 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v9 + 20) & 6) != 0 )
  {
    v43 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v3 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v3 + 26) & 1) == 0 )
  {
    v18 = 0;
    v47 = 0;
    v19 = *(_QWORD *)(v42 + 168);
    if ( v19 )
    {
      v18 = *(_DWORD *)(v19 + 192);
      v47 = v18;
    }
    if ( v38
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v42 + 6296) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v42 + 6296) + 132LL), 4, 4) == 1) )
    {
      v20 = *(_QWORD *)(v42 + 6296);
      if ( *(_QWORD *)(v20 + 72) )
        v47 = ++v18;
      v21 = *(FILE_OBJECT **)(v20 + 496);
      if ( v21 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v21, &pinfoBuffer, &pcbInfoBuffer);
        v37 = LogFileInformation;
        if ( LogFileInformation < 0 )
          goto LABEL_25;
        v18 += pinfoBuffer.TotalContainers + 1;
        v47 = v18;
      }
    }
    if ( *(_DWORD *)(v42 + 256) != v18 )
    {
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 661218LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v22);
        goto LABEL_69;
      }
      goto LABEL_69;
    }
  }
  v23 = NtfsFlushVolume(a1, v42, 7LL);
  LogFileInformation = v23;
  v37 = v23;
  if ( v23 == -1073741774 || v23 == -1073741797 || v23 == -1073741566 )
  {
    LogFileInformation = 0;
    v37 = 0;
  }
  v24 = *(_DWORD *)(v54 + 260);
  v25 = *(_DWORD *)(v54 + 268);
  if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    v26 = *(_DWORD *)(v42 + 264) != v24 - v25;
  else
    v26 = v24 != v25;
  if ( v26 )
  {
    if ( LogFileInformation < 0 )
      goto LABEL_96;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v27 = *(_QWORD *)(a1 + 144);
      if ( v27 == a1 + 144 )
        break;
      NtfsReleaseFcbWithPaging(a1, v27 - 80);
    }
    NtfsReleaseVcb(a1, v42);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireExclusiveVcb(a1, v42, 1);
    v35 = 1;
    if ( (*(_DWORD *)(v42 + 4) & 0x802) != 0 )
    {
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_69;
      v22 = 661311LL;
      goto LABEL_68;
    }
    v28 = NtfsFlushVolume(a1, v42, 7LL);
    LogFileInformation = v28;
    v37 = v28;
    if ( v28 == -1073741774 || v28 == -1073741797 || v28 == -1073741566 )
    {
      LogFileInformation = 0;
      v37 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v42);
    v26 = 0;
    v29 = *(_DWORD *)(v54 + 260);
    v30 = *(_DWORD *)(v54 + 268);
    if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v42 + 264) != v29 - v30 )
      {
        v26 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_95:
          __int2c();
      }
    }
    else if ( v29 != v30 )
    {
      v26 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_95;
    }
LABEL_96:
    if ( v26 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_25;
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 661388LL;
        goto LABEL_68;
      }
LABEL_69:
      v37 = LogFileInformation;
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
  v8 = v51;
  if ( v43 )
    v45 = 1;
LABEL_14:
  v10 = *(void **)(v4 + 96);
  *(_QWORD *)(v4 + 96) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4346744Eu);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  *(_OWORD *)*(_QWORD *)(v4 + 96) = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)(v4 + 88) = 1048592;
  *(_DWORD *)(v4 + 80) &= ~0x40u;
  *(_DWORD *)(v4 + 80) |= 8u;
  NtfsAcquireExclusiveFcb(a1, (__int64)v48, 0LL, 0);
  v36 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v3,
                         v42,
                         0LL,
                         (__int64)v48,
                         2,
                         (const void **)&NtfsEmptyString,
                         128,
                         *((_DWORD *)v48 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v55,
                         0LL,
                         &v46);
  v37 = LogFileInformation;
  if ( LogFileInformation >= 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
    if ( (*(_BYTE *)(v12 + 20) & 3) == 3 || (unsigned __int8)NtfsCanAdministerVolume(v12, v8, v48, 0LL, 0LL) )
    {
      *(_WORD *)(v46 + 104) |= 0x200u;
    }
    else
    {
      v15 = NtfsEffectiveMode(v8);
      if ( NtfsPrivilegeCheck(
             28,
             (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 32LL),
             v15) )
      {
        *(_WORD *)(v46 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        v52 = 3;
        if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v42 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
          && SecurityDescriptor )
        {
          if ( (unsigned __int8)NtfsCanAdministerVolume(v31, v8, v48, SecurityDescriptor, &v52) )
            *(_WORD *)(v46 + 104) |= 0x200u;
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
    }
    if ( v40 && (*(_DWORD *)(v46 + 4) & 0x200) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v46 + 4), 0x200u);
    if ( (*(_DWORD *)(v46 + 8) & 0x800) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v46 + 8), 0x800u);
    if ( v45 )
    {
      if ( (*(_DWORD *)(v56 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v56 + 4), 2u);
      *(_QWORD *)(v42 + 1472) = v4;
      v39 = 0;
    }
    *(_QWORD *)(v8 + 56) = 1LL;
  }
LABEL_25:
  v13 = LogFileInformation;
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *(_QWORD *)(v4 + 96) = 0LL;
    *(_DWORD *)(v4 + 88) = 0;
    if ( (*(_DWORD *)(v46 + 4) & 0x4000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v46 + 4), 0x4000u);
    LogFileInformation = v37;
  }
  if ( v36 )
    NtfsReleaseFcbEx(a1, (__int64)v48, 0);
  if ( v41 && LogFileInformation < 0 )
  {
    if ( !v35 )
      v35 = NtfsAcquireExclusiveVcb(a1, v42, 0);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v42, 0LL);
  }
  if ( v35 )
    NtfsReleaseVcb(a1, v42);
  if ( v38 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v42 + 6296) + 24LL) + 912LL));
  if ( v39 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v42 + 4) & 1) != 0 )
      FsRtlNotifyVolumeEvent((PFILE_OBJECT)v4, 4u);
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v37
      && v37 != 294
      && v37 - 298 > 1
      && v37 < 0xFFFFFFED
      && v37 != -1073741608
      && v37 != -1073741802
      && v37 + 2147483643 > 1
      && v37 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v37, 661689LL);
    }
    v32 = (v37 & 0x80000000) == 0;
    v33 = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && v37 != 294
      && v37
      && v37 - 298 > 1
      && v37 < 0xFFFFFFED
      && v37 != -1073741608
      && v37 != -1073741802
      && v37 + 2147483643 > 1
      && v37 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v37, 661691LL);
    }
    v32 = (v37 & 0x80000000) == 0;
    v33 = v51;
    v5 = v51 != 0;
  }
  LOBYTE(v14) = v5;
  NtfsExtendedCompleteRequestInternal(a1, v33, v13, v14, v32);
  return v37;
}
