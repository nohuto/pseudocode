/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C01245AC
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C00273EC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BCC (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsPingVolume @ 0x1C00D39B0 (NtfsPingVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfGetTransactionFromFileObject @ 0x1C0125130 (TxfGetTransactionFromFileObject.c)
 *     NtfsCanAdministerVolume @ 0x1C0125174 (NtfsCanAdministerVolume.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     TxfParkRequest @ 0x1C01712B4 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01FAEF0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // r13
  bool v5; // si
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rcx
  void *v10; // rbx
  __int64 v11; // r8
  signed int LogFileInformation; // ebx
  __int64 v13; // rcx
  int v14; // r14d
  __int64 v15; // r9
  KPROCESSOR_MODE v16; // al
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r14d
  __int64 v21; // rcx
  __int64 v22; // rax
  FILE_OBJECT *v23; // rcx
  __int64 v24; // r8
  signed int v25; // eax
  int v26; // edx
  int v27; // r8d
  bool v28; // cl
  __int64 v29; // rdx
  __int64 v30; // r8
  signed int v31; // eax
  int v32; // edx
  int v33; // r8d
  __int64 v34; // rcx
  BOOL v35; // eax
  _IRP *v36; // rdx
  char v38; // [rsp+80h] [rbp-138h]
  char v39; // [rsp+82h] [rbp-136h]
  unsigned int v40; // [rsp+84h] [rbp-134h]
  char v41; // [rsp+88h] [rbp-130h]
  char v42; // [rsp+89h] [rbp-12Fh]
  bool v43; // [rsp+8Ah] [rbp-12Eh]
  char v44; // [rsp+8Bh] [rbp-12Dh]
  char v45; // [rsp+8Ch] [rbp-12Ch]
  BOOLEAN MemoryAllocated; // [rsp+8Dh] [rbp-12Bh] BYREF
  char v47; // [rsp+8Eh] [rbp-12Ah]
  __int64 v48; // [rsp+90h] [rbp-128h]
  __int64 v49; // [rsp+98h] [rbp-120h] BYREF
  int v50; // [rsp+A0h] [rbp-118h]
  _QWORD *v51; // [rsp+A8h] [rbp-110h]
  _IRP *v52; // [rsp+B0h] [rbp-108h]
  __int64 v53; // [rsp+B8h] [rbp-100h]
  ULONG pcbInfoBuffer; // [rsp+C0h] [rbp-F8h] BYREF
  int v55; // [rsp+C4h] [rbp-F4h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-E8h]
  __int64 *v58; // [rsp+D8h] [rbp-E0h]
  __int64 v59; // [rsp+E0h] [rbp-D8h]
  __int64 v60; // [rsp+E8h] [rbp-D0h]
  __int64 v61; // [rsp+F0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+100h] [rbp-B8h] BYREF

  v52 = (_IRP *)a2;
  v53 = a1;
  v48 = 0LL;
  v51 = 0LL;
  v49 = 0LL;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v47 = 0;
  v42 = 0;
  v43 = 0;
  v45 = 0;
  v44 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(v3 + 48);
  v60 = v4;
  v5 = 1;
  if ( ((*(_BYTE *)(v3 + 19) - 1) & 0xFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_37:
      v40 = LogFileInformation;
      goto LABEL_27;
    }
    v17 = 660709LL;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v17);
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v17 = 660719LL;
    goto LABEL_36;
  }
  if ( TxfGetTransactionFromFileObject(v4, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v17 = 660736LL;
    goto LABEL_36;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v6 + 6412) & 2) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 6224);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 396) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v7 + 24) + 1280LL, 0LL);
    }
  }
  v48 = *(_QWORD *)(a1 + 64);
  v57 = v6;
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v6, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v6 + 6608), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent((PFILE_OBJECT)v4, 3u);
    v42 = 1;
    if ( (*(_DWORD *)(v6 + 6412) & 2) != 0 )
    {
      v19 = *(_QWORD *)(v6 + 6224);
      if ( v19 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 912LL), 1u);
        v41 = 1;
      }
    }
    LOBYTE(v18) = 1;
    NtfsAcquireExclusiveVcb(a1, v48, v18);
    *(_BYTE *)(v48 + 5481) = 1;
    v44 = 1;
  }
  v38 = 1;
  v59 = v48;
  if ( (*(_DWORD *)(v48 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v17 = 660817LL;
    goto LABEL_36;
  }
  if ( !NtfsPingVolume(a1, v48, 0LL) || (*(_DWORD *)(v48 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 660848LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 660848LL);
  }
  v58 = (__int64 *)(v48 + 184);
  v51 = *(_QWORD **)(*(_QWORD *)(v48 + 184) + 168LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v51, 0LL, 0);
  v8 = (__int64)v52;
  v61 = *((_QWORD *)v52 + 23);
  NtfsAccessCheck(a1, 0LL, v51, 0LL, (__int64)v52, *(_DWORD *)(*(_QWORD *)(v61 + 8) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, (__int64)v51, 0);
  v39 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    v43 = (*(_BYTE *)(v9 + 20) & 7) != 0 && (*(_DWORD *)(v48 + 4) & 0x2000000) == 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v9 + 20) & 6) != 0 )
  {
    v45 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v3 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v3 + 26) & 1) == 0 )
  {
    v20 = 0;
    v50 = 0;
    v21 = *(_QWORD *)(v48 + 5616);
    if ( v21 )
    {
      v20 = *(_DWORD *)(v21 + 192);
      v50 = v20;
    }
    if ( v41
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v48 + 6224) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v48 + 6224) + 132LL), 4, 4) == 1) )
    {
      v22 = *(_QWORD *)(v48 + 6224);
      if ( *(_QWORD *)(v22 + 72) )
        v50 = ++v20;
      v23 = *(FILE_OBJECT **)(v22 + 496);
      if ( v23 )
      {
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v23, &pinfoBuffer, &pcbInfoBuffer);
        v40 = LogFileInformation;
        if ( LogFileInformation < 0 )
          goto LABEL_27;
        v20 += pinfoBuffer.TotalContainers + 1;
        v50 = v20;
      }
    }
    if ( *(_DWORD *)(v48 + 248) != v20 )
    {
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 660969LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v24);
        goto LABEL_69;
      }
      goto LABEL_69;
    }
  }
  v25 = NtfsFlushVolume(a1, v48, 7LL);
  LogFileInformation = v25;
  v40 = v25;
  if ( v25 == -1073741774 || v25 == -1073741797 || v25 == -1073741566 )
  {
    LogFileInformation = 0;
    v40 = 0;
  }
  v26 = *(_DWORD *)(v57 + 252);
  v27 = *(_DWORD *)(v57 + 260);
  if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    v28 = *(_DWORD *)(v48 + 256) != v26 - v27;
  else
    v28 = v26 != v27;
  if ( v28 )
  {
    if ( LogFileInformation < 0 )
      goto LABEL_96;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v29 = *(_QWORD *)(a1 + 112);
      if ( v29 == a1 + 112 )
        break;
      NtfsReleaseFcbWithPaging(a1, v29 - 80);
    }
    ExReleaseResourceLite((PERESOURCE)(v48 + 2152));
    CcWaitForCurrentLazyWriterActivity();
    LOBYTE(v30) = 1;
    NtfsAcquireExclusiveVcb(a1, v48, v30);
    v38 = 1;
    if ( (*(_DWORD *)(v48 + 4) & 0x802) != 0 )
    {
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_69;
      v24 = 661062LL;
      goto LABEL_68;
    }
    v31 = NtfsFlushVolume(a1, v48, 7LL);
    LogFileInformation = v31;
    v40 = v31;
    if ( v31 == -1073741774 || v31 == -1073741797 || v31 == -1073741566 )
    {
      LogFileInformation = 0;
      v40 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v48);
    v28 = 0;
    v32 = *(_DWORD *)(v57 + 252);
    v33 = *(_DWORD *)(v57 + 260);
    if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v48 + 256) != v32 - v33 )
      {
        v28 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_95:
          __int2c();
      }
    }
    else if ( v32 != v33 )
    {
      v28 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_95;
    }
LABEL_96:
    if ( v28 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_27;
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 661139LL;
        goto LABEL_68;
      }
LABEL_69:
      v40 = LogFileInformation;
      goto LABEL_27;
    }
  }
  if ( LogFileInformation < 0
    && LogFileInformation != -1073741797
    && LogFileInformation != -1073741774
    && LogFileInformation != -1073741566 )
  {
    goto LABEL_27;
  }
  v8 = (__int64)v52;
  if ( v45 )
    v47 = 1;
LABEL_14:
  v10 = *(void **)(v4 + 96);
  *(_QWORD *)(v4 + 96) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  *(_OWORD *)*(_QWORD *)(v4 + 96) = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)(v4 + 88) = 1048592;
  *(_DWORD *)(v4 + 80) &= ~0x40u;
  *(_DWORD *)(v4 + 80) |= 8u;
  NtfsAcquireExclusiveFcb(a1, (__int64)v51, 0LL, 0);
  v39 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v3,
                         v11,
                         0LL,
                         (__int64)v51,
                         2,
                         (__int64)&NtfsEmptyString,
                         128,
                         *((_DWORD *)v51 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v58,
                         0LL,
                         &v49);
  v40 = LogFileInformation;
  if ( LogFileInformation >= 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
    if ( (*(_BYTE *)(v13 + 20) & 3) == 3 || (unsigned __int8)NtfsCanAdministerVolume(v13, v8, v51, 0LL, 0LL) )
    {
      *(_WORD *)(v49 + 104) |= 0x200u;
    }
    else
    {
      v16 = NtfsEffectiveMode(v8);
      if ( NtfsPrivilegeCheck(
             28,
             (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 32LL),
             v16) )
      {
        *(_WORD *)(v49 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        v55 = 3;
        if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v48 + 240) + 16LL), &SecurityDescriptor, &MemoryAllocated)
          && SecurityDescriptor )
        {
          if ( (unsigned __int8)NtfsCanAdministerVolume(v34, v8, v51, SecurityDescriptor, &v55) )
            *(_WORD *)(v49 + 104) |= 0x200u;
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
    }
    if ( v43 && (*(_DWORD *)(v49 + 4) & 0x200) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v49 + 4), 0x200u);
    if ( (*(_DWORD *)(v49 + 8) & 0x800) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v49 + 8), 0x800u);
    if ( v47 )
    {
      if ( (*(_DWORD *)(v59 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v59 + 4), 2u);
      *(_QWORD *)(v48 + 1456) = v4;
      v42 = 0;
    }
    *(_QWORD *)(v8 + 56) = 1LL;
  }
LABEL_27:
  v14 = LogFileInformation;
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *(_QWORD *)(v4 + 96) = 0LL;
    *(_DWORD *)(v4 + 88) = 0;
    if ( (*(_DWORD *)(v49 + 4) & 0x4000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v49 + 4), 0x4000u);
    LogFileInformation = v40;
  }
  if ( v39 )
    NtfsReleaseFcbEx(a1, (__int64)v51, 0);
  if ( v44 && LogFileInformation < 0 )
  {
    if ( !v38 )
      v38 = NtfsAcquireExclusiveVcb(a1, v48, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v48, 0LL);
  }
  if ( v38 )
    ExReleaseResourceLite((PERESOURCE)(v48 + 2152));
  if ( v41 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v48 + 6224) + 24LL) + 912LL));
  if ( v42 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent((PFILE_OBJECT)v4, 4u);
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags && v40 )
      NtfsStatusTraceAndDebugInternal(a1, v40, 661436LL);
    v35 = (v40 & 0x80000000) == 0;
    v36 = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags && v40 )
      NtfsStatusTraceAndDebugInternal(a1, v40, 661438LL);
    v35 = (v40 & 0x80000000) == 0;
    v36 = v52;
    v5 = v52 != 0LL;
  }
  LOBYTE(v15) = v5;
  NtfsExtendedCompleteRequestInternal(a1, v36, v14, v15, v35);
  return v40;
}
