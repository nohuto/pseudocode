/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C0143ED4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C0029A4C (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPrivilegeCheck @ 0x1C0029E78 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAccessCheck @ 0x1C00CF180 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsPingVolume @ 0x1C0129A40 (NtfsPingVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfGetTransactionFromFileObject @ 0x1C0144A4C (TxfGetTransactionFromFileObject.c)
 *     NtfsCanAdministerVolume @ 0x1C0144A90 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     TxfParkRequest @ 0x1C017F25C (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C020D260 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rdx
  _DWORD *v8; // r12
  __int64 v9; // rcx
  void *v10; // rdi
  __int64 v11; // r8
  signed int LogFileInformation; // edi
  __int64 v13; // rcx
  __int64 v14; // rdi
  _IRP *v15; // r13
  KPROCESSOR_MODE v16; // al
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // rax
  FILE_OBJECT *v24; // rdi
  __int64 v25; // r8
  unsigned int v26; // eax
  int v27; // eax
  bool v28; // dl
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // eax
  int v32; // eax
  char v34; // [rsp+80h] [rbp-138h]
  char v35; // [rsp+82h] [rbp-136h]
  unsigned int v36; // [rsp+84h] [rbp-134h]
  char v37; // [rsp+88h] [rbp-130h]
  char v38; // [rsp+89h] [rbp-12Fh]
  bool v39; // [rsp+8Ah] [rbp-12Eh]
  char v40; // [rsp+8Bh] [rbp-12Dh]
  char v41; // [rsp+8Ch] [rbp-12Ch]
  BOOLEAN MemoryAllocated; // [rsp+8Dh] [rbp-12Bh] BYREF
  char v43; // [rsp+8Eh] [rbp-12Ah]
  __int64 v44; // [rsp+90h] [rbp-128h]
  _IRP *v45; // [rsp+98h] [rbp-120h]
  __int64 v46; // [rsp+A0h] [rbp-118h]
  __int64 v47; // [rsp+A8h] [rbp-110h] BYREF
  int v48; // [rsp+B0h] [rbp-108h]
  _QWORD *v49; // [rsp+B8h] [rbp-100h]
  __int64 v50; // [rsp+C0h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp-F0h] BYREF
  int v52; // [rsp+CCh] [rbp-ECh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 *v54; // [rsp+D8h] [rbp-E0h]
  volatile signed __int32 *v55; // [rsp+E0h] [rbp-D8h]
  __int64 v56; // [rsp+E8h] [rbp-D0h]
  __int64 v57; // [rsp+F0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+100h] [rbp-B8h] BYREF

  v45 = (_IRP *)a2;
  v50 = a1;
  v3 = 0;
  v44 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v34 = 0;
  v35 = 0;
  v37 = 0;
  v43 = 0;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v40 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v46 = v5;
  v56 = v5;
  if ( ((*(_BYTE *)(v4 + 19) - 1) & 0xFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_41:
      v36 = LogFileInformation;
      v6 = v44;
LABEL_42:
      v15 = v45;
      goto LABEL_29;
    }
    v18 = 660674LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v18);
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v18 = 660684LL;
    goto LABEL_44;
  }
  if ( TxfGetTransactionFromFileObject(v5, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v18 = 660701LL;
    goto LABEL_44;
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v6 + 6412) & 2) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 6224);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 428) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v7 + 24) + 1280LL, 0LL);
    }
  }
  v44 = *(_QWORD *)(a1 + 96);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v6, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v6 + 6608), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent((PFILE_OBJECT)v5, 3u);
    v38 = 1;
    if ( (*(_DWORD *)(v6 + 6412) & 2) != 0 )
    {
      v20 = *(_QWORD *)(v6 + 6224);
      if ( v20 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 912LL), 1u);
        v37 = 1;
      }
    }
    LOBYTE(v19) = 1;
    NtfsAcquireExclusiveVcb(a1, v6, v19);
    *(_BYTE *)(v6 + 5497) = 1;
    v40 = 1;
  }
  v34 = 1;
  v8 = (_DWORD *)(v6 + 4);
  v55 = (volatile signed __int32 *)(v6 + 4);
  if ( (*(_DWORD *)(v6 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v18 = 660782LL;
    goto LABEL_44;
  }
  if ( !NtfsPingVolume(a1, v6, 0LL) || (*v8 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 660813LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 660813LL);
  }
  v54 = (__int64 *)(v6 + 192);
  v49 = *(_QWORD **)(*(_QWORD *)(v6 + 192) + 168LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v49, 0LL, 0);
  v57 = *((_QWORD *)v45 + 23);
  NtfsAccessCheck(a1, 0LL, v49, 0LL, (__int64)v45, *(_DWORD *)(*(_QWORD *)(v57 + 8) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, (__int64)v49, 0);
  v35 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    v39 = (*(_BYTE *)(v9 + 20) & 7) != 0 && (*v8 & 0x2000000) == 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v9 + 20) & 6) != 0 )
  {
    v41 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v4 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v4 + 26) & 1) == 0 )
  {
    v21 = 0;
    v48 = 0;
    v22 = *(_QWORD *)(v6 + 168);
    if ( v22 )
    {
      v21 = *(_DWORD *)(v22 + 192);
      v48 = v21;
    }
    if ( v37 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 6224) + 132LL), 4, 4) != 2
        && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 6224) + 132LL), 4, 4) != 1 )
      {
        goto LABEL_71;
      }
      v23 = *(_QWORD *)(v6 + 6224);
      if ( *(_QWORD *)(v23 + 72) )
        v48 = ++v21;
      v24 = *(FILE_OBJECT **)(v23 + 496);
      if ( v24 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v24, &pinfoBuffer, &pcbInfoBuffer);
        v36 = LogFileInformation;
        v6 = v44;
        if ( LogFileInformation < 0 )
        {
LABEL_77:
          v5 = v46;
          goto LABEL_42;
        }
        v21 += pinfoBuffer.TotalContainers + 1;
        v48 = v21;
      }
      else
      {
LABEL_71:
        v6 = v44;
      }
    }
    if ( *(_DWORD *)(v6 + 256) != v21 )
    {
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_76:
        v36 = LogFileInformation;
        v6 = v44;
        goto LABEL_77;
      }
      v25 = 660934LL;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v25);
      goto LABEL_76;
    }
  }
  v26 = NtfsFlushVolume(a1, v6, 7LL);
  LogFileInformation = v26;
  v36 = v26;
  if ( v26 == -1073741774 || v26 == -1073741797 || v26 == -1073741566 )
  {
    LogFileInformation = 0;
    v36 = 0;
  }
  v27 = *(_DWORD *)(v6 + 268);
  if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    v28 = *(_DWORD *)(v6 + 264) != *(_DWORD *)(v6 + 260) - v27;
  else
    v28 = *(_DWORD *)(v6 + 260) != v27;
  if ( v28 )
  {
    if ( LogFileInformation < 0 )
      goto LABEL_104;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v29 = *(_QWORD *)(a1 + 144);
      if ( v29 == a1 + 144 )
        break;
      NtfsReleaseFcbWithPaging(a1, v29 - 80);
    }
    ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
    CcWaitForCurrentLazyWriterActivity();
    LOBYTE(v30) = 1;
    NtfsAcquireExclusiveVcb(a1, v6, v30);
    v34 = 1;
    if ( (*(_DWORD *)(v6 + 4) & 0x802) != 0 )
    {
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_76;
      v25 = 661027LL;
      goto LABEL_75;
    }
    v31 = NtfsFlushVolume(a1, v6, 7LL);
    LogFileInformation = v31;
    v36 = v31;
    if ( v31 == -1073741774 || v31 == -1073741797 || v31 == -1073741566 )
    {
      LogFileInformation = 0;
      v36 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v6);
    v28 = 0;
    v32 = *(_DWORD *)(v6 + 268);
    if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v6 + 264) != *(_DWORD *)(v6 + 260) - v32 )
      {
        v28 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_103:
          __int2c();
      }
    }
    else if ( *(_DWORD *)(v6 + 260) != v32 )
    {
      v28 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_103;
    }
LABEL_104:
    if ( v28 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_77;
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_76;
      v25 = 661104LL;
      goto LABEL_75;
    }
  }
  if ( LogFileInformation < 0
    && LogFileInformation != -1073741797
    && LogFileInformation != -1073741774
    && LogFileInformation != -1073741566 )
  {
    goto LABEL_77;
  }
  v5 = v46;
  if ( v41 )
    v43 = 1;
LABEL_14:
  v10 = *(void **)(v5 + 96);
  *(_QWORD *)(v5 + 96) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  *(_OWORD *)*(_QWORD *)(v5 + 96) = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)(v5 + 88) = 1048592;
  *(_DWORD *)(v5 + 80) &= ~0x40u;
  *(_DWORD *)(v5 + 80) |= 8u;
  NtfsAcquireExclusiveFcb(a1, (__int64)v49, 0LL, 0);
  v35 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v4,
                         v11,
                         0LL,
                         (__int64)v49,
                         2,
                         (__int64)&NtfsEmptyString,
                         128,
                         *((_DWORD *)v49 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v54,
                         0LL,
                         &v47);
  v36 = LogFileInformation;
  if ( LogFileInformation < 0 )
    goto LABEL_42;
  v13 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v13 + 20) & 3) == 3
    || (v14 = (__int64)v45, (unsigned __int8)NtfsCanAdministerVolume(v13, v45, v49, 0LL, 0LL))
    || (v16 = NtfsEffectiveMode((__int64)v45),
        NtfsPrivilegeCheck(28, (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 32LL), v16)) )
  {
    *(_WORD *)(v47 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v52 = 3;
    if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v6 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
      && SecurityDescriptor )
    {
      v15 = (_IRP *)v14;
      if ( (unsigned __int8)NtfsCanAdministerVolume(v17, v14, v49, SecurityDescriptor, &v52) )
        *(_WORD *)(v47 + 104) |= 0x200u;
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
      goto LABEL_21;
    }
  }
  v15 = v45;
LABEL_21:
  if ( v39 && (*(_DWORD *)(v47 + 4) & 0x200) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v47 + 4), 0x200u);
  if ( (*(_DWORD *)(v47 + 8) & 0x800) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v47 + 8), 0x800u);
  if ( v43 )
  {
    if ( (*v55 & 2) == 0 )
      _InterlockedOr(v55, 2u);
    v6 = v44;
    *(_QWORD *)(v44 + 1464) = v5;
    v38 = 0;
  }
  else
  {
    v6 = v44;
  }
  *((_QWORD *)v15 + 7) = 1LL;
  LogFileInformation = v36;
LABEL_29:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *(_QWORD *)(v5 + 96) = 0LL;
    *(_DWORD *)(v5 + 88) = 0;
    if ( (*(_DWORD *)(v47 + 4) & 0x4000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v47 + 4), 0x4000u);
    LogFileInformation = v36;
    v6 = v44;
  }
  if ( v35 )
    NtfsReleaseFcbEx(a1, (__int64)v49, 0);
  if ( v40 && LogFileInformation < 0 )
  {
    if ( !v34 )
      v34 = NtfsAcquireExclusiveVcb(a1, v6, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v6, 0LL);
  }
  if ( v34 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
  if ( v37 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 6224) + 24LL) + 912LL));
  if ( v38 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent((PFILE_OBJECT)v5, 4u);
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(a1, v36, 661401LL);
    LOBYTE(v3) = (v36 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v36, 1u, v3);
  }
  else
  {
    if ( NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(a1, v36, 661403LL);
    NtfsExtendedCompleteRequestInternal(a1, v15, v36, v15 != 0LL, (v36 & 0x80000000) == 0);
  }
  return v36;
}
