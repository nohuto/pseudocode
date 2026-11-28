/*
 * XREFs of NtfsCheckpointVolume @ 0x1C0120C10
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B174 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C004B76C (NtfsPurgeLogFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0114710 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015F530 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0231D08 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0251F10 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0006420 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     InitializeNewTable @ 0x1C000C298 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00144D8 (NtfsAllocateRestartTableIndex.c)
 *     NtfsCalculateNamedBytes @ 0x1C001E0F0 (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C001E158 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E24C (NtfsFreeRestartTableIndex.c)
 *     NtfsQueryLogFileUsage @ 0x1C0024BB0 (NtfsQueryLogFileUsage.c)
 *     NtfsFlushDiskCache @ 0x1C0025D90 (NtfsFlushDiskCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C00305B0 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0043FB4 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C004AF24 (McTemplateK0phh_EtwWriteTransfer.c)
 *     WPP_SF_qdd @ 0x1C004B8C8 (WPP_SF_qdd.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsTrimUsnJournal @ 0x1C00F8EE8 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F8FF0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010B2E0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsInitializeRestartTable @ 0x1C0115690 (NtfsInitializeRestartTable.c)
 *     LfsSetDurableLsn @ 0x1C01161DC (LfsSetDurableLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C011D240 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C011E300 (LfsQueryLastLsn.c)
 *     NtfsFlushLsnStreams @ 0x1C0148E8C (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C01490B0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C01490F0 (NtfsGetFirstRestartTable.c)
 *     LfsWriteRestartArea @ 0x1C014998C (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C014B2F0 (LfsResetUndoTotal.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     LfsQueryLogFileInformation @ 0x1C0151B88 (LfsQueryLogFileInformation.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0152270 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     NtfsFreeRestartTable @ 0x1C0159060 (NtfsFreeRestartTable.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     LfsGetActiveLsnRange @ 0x1C0178E20 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01A4A30 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // bl
  int v16; // esi
  char v17; // r15
  signed __int64 v18; // rax
  char v19; // r14
  PDEVICE_OBJECT v20; // rcx
  _OWORD *v21; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  LONGLONG *LastLsn; // rdi
  char v27; // si
  __int64 FirstRestartTable; // rax
  __int64 v29; // r8
  unsigned __int16 *v30; // rax
  unsigned int v31; // eax
  int v32; // ecx
  __int64 v33; // rcx
  LONGLONG *v34; // rbx
  int v35; // r8d
  PDEVICE_OBJECT v36; // rcx
  __int64 v37; // rsi
  unsigned __int16 *v38; // r11
  unsigned __int16 *v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  unsigned int v42; // r14d
  __int64 v43; // r15
  _QWORD *v44; // r12
  char v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int j; // eax
  int v49; // r8d
  bool v50; // bl
  int v51; // r9d
  PDEVICE_OBJECT v52; // rcx
  int v53; // esi
  NTSTATUS v54; // r15d
  int v55; // eax
  unsigned int v56; // esi
  _WORD *v57; // r14
  __int64 v58; // rsi
  char v59; // cl
  __int64 v60; // rax
  unsigned __int16 *v61; // r8
  __int64 v62; // r10
  _DWORD *v63; // r9
  int k; // edx
  __int64 *v65; // rdx
  unsigned int *v66; // r12
  char v67; // r15
  int v68; // esi
  unsigned int v69; // ecx
  unsigned __int16 *v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // r8
  char v75; // di
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // r9
  bool v80; // r14
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rbx
  unsigned __int16 *v85; // rdx
  __int64 v86; // rcx
  LARGE_INTEGER v87; // rdx
  ULONG v88; // r14d
  int v89; // r8d
  BOOLEAN v90; // di
  __int64 v91; // rcx
  int v92; // r9d
  PVOID v93; // r10
  char v94; // r14
  _QWORD *v95; // rcx
  unsigned int v96; // ebx
  unsigned __int16 v97; // ax
  __int64 v98; // rsi
  __int64 v99; // r14
  int v100; // r9d
  unsigned int v101; // eax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 i; // rbx
  __int64 v105; // r8
  __int64 v106; // rdx
  _QWORD *v107; // rax
  _DWORD *v108; // rbx
  __int64 NextRestartTable; // rax
  __int64 v110; // rcx
  __int64 v111; // rbx
  unsigned int v112; // eax
  __int64 v113; // r8
  int v114; // r8d
  _DWORD *v115; // rbx
  unsigned __int16 v116; // dx
  unsigned int v117; // eax
  PVOID v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // rbx
  PVOID v123; // rbx
  const EVENT_DESCRIPTOR *v124; // rdx
  const EVENT_DESCRIPTOR *v125; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-4D8h]
  PLONGLONG v127; // [rsp+B0h] [rbp-4D0h]
  char v128; // [rsp+F8h] [rbp-488h] BYREF
  char v129; // [rsp+F9h] [rbp-487h]
  char v130; // [rsp+FAh] [rbp-486h]
  char v131; // [rsp+FBh] [rbp-485h]
  char v132; // [rsp+FCh] [rbp-484h]
  char v133; // [rsp+FDh] [rbp-483h]
  PVOID Context1; // [rsp+100h] [rbp-480h]
  bool v135; // [rsp+108h] [rbp-478h]
  _WORD v136[2]; // [rsp+10Ch] [rbp-474h] BYREF
  char v137; // [rsp+110h] [rbp-470h]
  char v138; // [rsp+111h] [rbp-46Fh]
  int v139; // [rsp+114h] [rbp-46Ch]
  int v140; // [rsp+118h] [rbp-468h]
  unsigned int v141; // [rsp+11Ch] [rbp-464h]
  int v142; // [rsp+120h] [rbp-460h] BYREF
  unsigned int RestartTableIndex; // [rsp+128h] [rbp-458h] BYREF
  KPRIORITY Priority; // [rsp+12Ch] [rbp-454h]
  PVOID PoolWithTag; // [rsp+130h] [rbp-450h]
  __int64 v146; // [rsp+138h] [rbp-448h]
  __int64 v147; // [rsp+140h] [rbp-440h]
  __int64 v148; // [rsp+148h] [rbp-438h]
  PLONGLONG v149; // [rsp+150h] [rbp-430h] BYREF
  unsigned int v150; // [rsp+158h] [rbp-428h]
  __int64 v151; // [rsp+160h] [rbp-420h]
  PVOID P; // [rsp+168h] [rbp-418h]
  __int128 Context2; // [rsp+170h] [rbp-410h] BYREF
  PVOID Object[2]; // [rsp+180h] [rbp-400h]
  __int128 v155; // [rsp+190h] [rbp-3F0h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-3E0h] BYREF
  LONGLONG *QuadPart; // [rsp+1A8h] [rbp-3D8h]
  int v158[2]; // [rsp+1B0h] [rbp-3D0h] BYREF
  int v159[2]; // [rsp+1B8h] [rbp-3C8h] BYREF
  PVOID v160; // [rsp+1C0h] [rbp-3C0h]
  void *v161; // [rsp+1C8h] [rbp-3B8h]
  LONGLONG *v162; // [rsp+1D0h] [rbp-3B0h]
  __int64 v163; // [rsp+1D8h] [rbp-3A8h]
  __int64 v164; // [rsp+1E0h] [rbp-3A0h]
  __int64 v165; // [rsp+1E8h] [rbp-398h] BYREF
  _WORD *v166; // [rsp+1F0h] [rbp-390h]
  __int64 v167; // [rsp+1F8h] [rbp-388h]
  __int64 v168; // [rsp+200h] [rbp-380h]
  int v169; // [rsp+208h] [rbp-378h] BYREF
  unsigned int v170; // [rsp+210h] [rbp-370h]
  __int64 v171; // [rsp+218h] [rbp-368h]
  _QWORD *v172; // [rsp+220h] [rbp-360h]
  __int64 v173; // [rsp+228h] [rbp-358h]
  _QWORD v174[3]; // [rsp+230h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+248h] [rbp-338h] BYREF
  _QWORD v176[28]; // [rsp+258h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+338h] [rbp-248h] BYREF
  _QWORD v178[14]; // [rsp+438h] [rbp-148h] BYREF
  _OWORD v179[2]; // [rsp+4A8h] [rbp-D8h] BYREF
  __int128 v180; // [rsp+4C8h] [rbp-B8h] BYREF
  __int64 v181; // [rsp+4D8h] [rbp-A8h] BYREF
  _QWORD v182[10]; // [rsp+4E8h] [rbp-98h] BYREF

  v10 = a1;
  Context1 = a1;
  v161 = a1;
  v151 = a2;
  memset(v178, 0, sizeof(v178));
  memset(Resource, 0, sizeof(Resource));
  memset(v176, 0, sizeof(v176));
  v149 = 0LL;
  P = 0LL;
  v166 = 0LL;
  v160 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (LONGLONG *)NtfsLarge0.QuadPart;
  Priority = 0;
  v163 = 0LL;
  v141 = 0;
  v164 = 0LL;
  v131 = 0;
  v128 = 0;
  v130 = 0;
  v132 = 0;
  v133 = 0;
  v129 = 0;
  v14 = 0;
  v136[0] = 0;
  v142 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !a4 )
  {
    if ( (v10[4] & 0x200) != 0 && (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    {
      v147 = MEMORY[0xFFFFF78000000320];
      if ( (dword_1C0096870 & 1) == 0 || (unsigned int)dword_1C0096050 * v147 > 300000000 )
        NtfsLockUnlockSystemFilePages((__int64)v10, a2, 0);
    }
    if ( *(_BYTE *)(a2 + 8401) )
      NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
  }
  if ( a3 )
  {
    v17 = a6;
    v19 = a4;
  }
  else
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    while ( 1 )
    {
      v16 = *(_DWORD *)(a2 + 572);
      if ( (v16 & 0x12) == 0 )
        break;
      v53 = *(_DWORD *)(a2 + 572) & 2;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( !a4 )
        return;
      v54 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
      if ( v54 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v54 >= 0xFFFFFFED
          || v54 == -1073741802
          || (unsigned int)(v54 + 2147483643) <= 1
          || v54 == -1073741608 )
        {
          v123 = Context1;
        }
        else
        {
          v123 = Context1;
          NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v54, 1443492LL);
        }
        NtfsRaiseStatusInternal((__int64)v123, v54, 0, 0, 1443492LL);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( v53 && (*(_DWORD *)(a2 + 572) & 4) != 0 )
        a7 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      goto LABEL_118;
    v17 = a6;
    if ( (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 824) && (v16 & 0x24) != 0 )
      goto LABEL_118;
    v10 = Context1;
    if ( (*((_DWORD *)Context1 + 4) & 0x200) != 0 )
    {
      v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7440), 0LL);
      if ( v18 )
      {
        if ( (*((_DWORD *)Context1 + 4) & 0x400) == 0 || v18 > MEMORY[0xFFFFF78000000320] )
        {
LABEL_118:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          return;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)Context1 + 4) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
          a2);
      }
    }
    *(_DWORD *)(a2 + 572) |= 0x12u;
    *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
    KeClearEvent((PRKEVENT)(a2 + 632));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v19 = a4;
    if ( NtfsLWWaitLogThreshold && !a4 && (v10[4] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v136);
      v14 = 1;
      v137 = 1;
      v11 = v136[0];
      if ( v136[0] >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        v135 = 0;
        v49 = *(_DWORD *)(a2 + 4892) + 1;
        *(_DWORD *)(a2 + 4892) = v49;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[4] & 0x100000) == 0 )
        {
          LODWORD(v127) = v49;
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v50 = (v10[4] & 0x40000000) != 0
           || (*(_DWORD *)(*((_QWORD *)v10 + 17) + 16LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168));
        v135 = v50;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
        if ( v50 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireSharedVcb((__int64)v10, a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
        v128 = 1;
        LOBYTE(v51) = 1;
        NtfsFlushLsnStreams((_DWORD)v10, a2, 0, v51, (__int64)&v128);
        if ( v128 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v128 = 0;
        }
        v52 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[4] & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
            a2);
        }
        if ( v50 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireExclusiveVcb(v10, a2, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 280));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)v52, a2, 19);
          return;
        }
        v14 = v137;
      }
    }
    else
    {
      v14 = 0;
    }
    if ( a4 )
    {
      Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
      if ( Priority != 16 )
        v133 = 1;
    }
  }
  if ( a3 && v19 )
  {
    LODWORD(v146) = 1;
    v141 = 1;
    if ( (v17 & 4) != 0 )
    {
      v11 = 3LL;
      v141 = 3;
      if ( (v17 & 8) != 0 )
      {
        v11 = 11LL;
        v141 = 11;
      }
      if ( (dword_1C0096350 & 0x1000) != 0 )
      {
        v11 = (unsigned int)v11 | 4;
        v141 = v11;
      }
    }
  }
  else
  {
    LODWORD(v146) = 1;
  }
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v10 || (v10[4] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids, a2);
  }
  if ( v10 )
  {
    v21 = (_OWORD *)*((_QWORD *)v10 + 14);
    if ( v21 )
    {
      *(_OWORD *)&Resource[232] = *v21;
      ActivityIdThread = &Resource[232];
      v23 = &Resource[232];
LABEL_29:
      *(_QWORD *)&Resource[224] = ActivityIdThread;
      goto LABEL_30;
    }
  }
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v20);
  if ( !ActivityIdThread )
  {
    v23 = 0LL;
    goto LABEL_29;
  }
  *(_OWORD *)&Resource[232] = *ActivityIdThread;
  v23 = &Resource[232];
  *(_QWORD *)&Resource[224] = &Resource[232];
LABEL_30:
  v171 = IoSetActivityIdThread(v23, v11, v12, v13);
  if ( (Microsoft_Windows_NtfsEnableBits & 0xC000) == 0 )
    goto LABEL_31;
  if ( !v14 )
    NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v136);
  if ( v19 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_31;
    v124 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_31;
    v124 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
  }
  LOWORD(v127) = v136[0];
  LOWORD(Timeout) = *((_WORD *)v10 + 192);
  McTemplateK0phh_EtwWriteTransfer(v24, v124, *(const GUID **)&Resource[224], a2, Timeout, (_DWORD)v127);
LABEL_31:
  v139 = 0;
  v25 = *(_QWORD *)(a2 + 40);
  if ( v25 )
  {
    NtfsAcquireResourceShared(v24, v25, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v102 = *(_QWORD *)(a2 + 1976);
    if ( v102 == a2 + 1976 )
      v168 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v168 = *(_QWORD *)(*(_QWORD *)(v102 - 24) + 280LL);
    v164 = v168;
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    v103 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v103 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v103 + 104) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v103 + 8));
  }
  else
  {
    v168 = v164;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  v130 = 1;
  if ( (v17 & 1) != 0 )
  {
    v165 = 0LL;
    RestartTableIndex = 0;
    memset(v179, 0, sizeof(v179));
    v180 = 0LL;
    v181 = 0LL;
    v174[0] = v179;
    v174[1] = 56LL;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1064);
    v165 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v180 + 8, &v181);
    LfsWrite(
      *(_QWORD *)(a2 + 232),
      1,
      (int)v174,
      v100,
      (__int64)&RestartTableIndex,
      v165,
      v165,
      0,
      v17 & 3,
      0LL,
      (__int64)&v165);
    NtfsFreeRestartTableIndex(a2 + 1064, RestartTableIndex);
    NtfsCommitCurrentTransaction((__int64)v10);
  }
  LastLsn = (LONGLONG *)LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v178[1] = LastLsn;
  v162 = LastLsn;
  v149 = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v27 = 0;
  v130 = 0;
  if ( a4 )
  {
    v92 = *(_DWORD *)(a2 + 4872) + 1;
    *(_DWORD *)(a2 + 4872) = v92;
    v93 = Context1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v92;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2,
        Timeout,
        v127);
      v93 = Context1;
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(v93, a2, 7LL);
      v132 = 1;
    }
    else
    {
      v94 = 0;
      NtfsAcquireSharedVcb((__int64)v93, a2, 1);
      v129 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5376));
        v94 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v94 )
        KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      v67 = v128;
      v66 = (unsigned int *)Context1;
      v75 = a4;
      goto LABEL_335;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v67 = 1;
    v128 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
    v66 = (unsigned int *)Context1;
    if ( a5 )
    {
      NtfsFlushVolume(Context1, a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, i, v105) )
        NtfsFreeAttributeEntry(a2, i);
    }
    else
    {
      NtfsFlushLsnStreams((_DWORD)Context1, a2, 1, 0, (__int64)&v128);
      v67 = v128;
    }
    *(_DWORD *)(a2 + 572) |= 4u;
    while ( 1 )
    {
      v95 = *(_QWORD **)(a2 + 4936);
      if ( v95 == (_QWORD *)(a2 + 4936) )
        break;
      v106 = *v95;
      v107 = (_QWORD *)v95[1];
      if ( *(_QWORD **)(*v95 + 8LL) != v95 || (_QWORD *)*v107 != v95 )
        __fastfail(3u);
      *v107 = v106;
      *(_QWORD *)(v106 + 8) = v107;
      ExFreePoolWithTag(v95, 0);
    }
    v96 = *(_DWORD *)(a2 + 4900);
    if ( v96 > 1 )
    {
      v97 = 1;
    }
    else
    {
      v96 = 1;
      v97 = 0;
    }
    InitializeNewTable(0x28u, 8u, v97, (__int64)v176);
    v98 = v176[26];
    v160 = (PVOID)v176[26];
    if ( v96 >= 2 )
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v176);
    else
      InitializeNewTable(0x28u, 5u, 0, (__int64)v176);
    v99 = v176[26];
    PoolWithTag = (PVOID)v176[26];
    ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
    *(_QWORD *)(a2 + 1040) = v98;
    v160 = 0LL;
    if ( v96 != *(_DWORD *)(a2 + 4900) )
      NtfsUpdateOatVersion(a2, v96);
    NtfsCommitCurrentTransaction((__int64)v66);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v130 = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
    *(_QWORD *)(a2 + 1272) = v99;
    PoolWithTag = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v27 = 0;
    v130 = 0;
    v178[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    v34 = QuadPart;
    goto LABEL_155;
  }
  Context2 = 0LL;
  *(_OWORD *)Object = 0LL;
  v155 = 0LL;
  v148 = 0LL;
  v140 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
  v130 = 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
  v167 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v91 = *(_QWORD *)(FirstRestartTable + 8);
    if ( v91 )
    {
      if ( v91 < (__int64)LastLsn )
        LastLsn = *(LONGLONG **)(FirstRestartTable + 8);
      v162 = LastLsn;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, FirstRestartTable, v29);
    v167 = FirstRestartTable;
  }
  if ( *(_DWORD *)(a2 + 1296) && *(_QWORD *)(a2 + 1288) < (__int64)LastLsn )
  {
    LastLsn = *(LONGLONG **)(a2 + 1288);
    v162 = LastLsn;
  }
  v149 = LastLsn;
  v30 = *(unsigned __int16 **)(a2 + 1272);
  if ( v30[2] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *v30 * (unsigned int)v30[1] + 24, 0x4C46744Eu);
    memmove(
      PoolWithTag,
      *(const void **)(a2 + 1272),
      **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24);
    HIDWORD(v178[7]) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v130 = 0;
  v31 = *(_DWORD *)(a2 + 4900);
  if ( v31 )
    v32 = 40;
  else
    v32 = 44;
  NtfsInitializeRestartTable(
    v32 + 8 * *(_DWORD *)(a2 + 404) - 8,
    *(_DWORD *)(a2 + 5408),
    v31 >= 2,
    0,
    (PERESOURCE)Resource);
  ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
  v131 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v128 = 1;
  if ( *(_DWORD *)(a2 + 4900) < 2u )
    v139 = NtfsCalculateNamedBytes(v33, a2);
  Object[0] = 0LL;
  *(_QWORD *)&v155 = 0LL;
  Context2 = (unsigned __int64)Resource;
  Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)&v155 + 1) = &v142;
  CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
  v34 = (LONGLONG *)Object[1];
  QuadPart = (LONGLONG *)Object[1];
  if ( (_BYTE)v155 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
    v128 = 0;
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
      Object[0] = 0LL;
    }
    v108 = Context1;
    NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
    v129 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v128 = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v108 || (v108[4] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v108 || (v108[4] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2);
    }
    Object[0] = 0LL;
    v155 = 0LL;
    Context2 = (unsigned __int64)Resource;
    Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
    NextRestartTable = NtfsGetFirstRestartTable(Resource);
    v111 = NextRestartTable;
    v148 = NextRestartTable;
    while ( NextRestartTable )
    {
      v112 = NextRestartTable - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v112 = (v112 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v112);
      NextRestartTable = NtfsGetNextRestartTable(Resource, v111, v113);
      v111 = NextRestartTable;
      v148 = NextRestartTable;
    }
    if ( *(_DWORD *)(a2 + 4900) < 2u )
      v139 = NtfsCalculateNamedBytes(v110, a2);
    CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
    v34 = (LONGLONG *)Object[1];
    QuadPart = (LONGLONG *)Object[1];
    if ( (_BYTE)v155 )
    {
      v114 = *(_DWORD *)(a2 + 4884) + 1;
      *(_DWORD *)(a2 + 4884) = v114;
      v115 = Context1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v114;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
          a2,
          Timeout,
          v127);
      }
      if ( Object[0] )
      {
        ObfDereferenceObject(Object[0]);
        Object[0] = 0LL;
      }
      v115[96] = 1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v115, 3221225864LL, 1444514LL);
      NtfsRaiseStatusInternal((__int64)v115, -1073741432, 0, 0, 1444514LL);
    }
    v35 = *(_DWORD *)(a2 + 4880) + 1;
    *(_DWORD *)(a2 + 4880) = v35;
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      v116 = 19;
LABEL_306:
      LODWORD(Timeout) = v35;
      WPP_SF_qD(
        *((_QWORD *)v36 + 3),
        v116,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2,
        Timeout,
        v127);
    }
  }
  else
  {
    v35 = *(_DWORD *)(a2 + 4876) + 1;
    *(_DWORD *)(a2 + 4876) = v35;
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      v116 = 20;
      goto LABEL_306;
    }
  }
  *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
  if ( v34 != *(LONGLONG **)(a2 + 1328) )
  {
    if ( Object[0] )
      ObfDereferenceObject(Object[0]);
    if ( v34 != (LONGLONG *)0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1328) = v34;
    if ( v34 && (__int64)v34 < *(_QWORD *)(a2 + 1056) )
    {
      v34 = *(LONGLONG **)(a2 + 1056);
      QuadPart = v34;
    }
    v37 = NtfsGetFirstRestartTable(Resource);
    v148 = v37;
LABEL_57:
    while ( v37 )
    {
      if ( *(_DWORD *)(v37 + 8) )
      {
        v39 = *(unsigned __int16 **)(a2 + 1040);
        if ( (v39[3] & 1) != 0 )
          v40 = (__int64)v39 + (*(_DWORD *)(v37 + 4) - 1) * (unsigned int)*v39 + 24;
        else
          v40 = (__int64)v39 + *(unsigned int *)(v37 + 4);
        *(_BYTE *)(v40 + 12) = 1;
        *(_DWORD *)(v37 + 4) = *(_DWORD *)(*(_QWORD *)(v40 + 32) + 16LL);
        v41 = *(_QWORD *)(*(_QWORD *)(v40 + 32) + 24LL);
        v147 = v41;
        v174[2] = v41;
        if ( v41 == *(_QWORD *)(a2 + 40) )
        {
          v83 = *(_QWORD *)(a2 + 1952);
          if ( *(_DWORD *)(a2 + 4900) )
            *(_QWORD *)(v37 + 16) += v83;
          else
            *(_QWORD *)(v37 + 20) += v83;
        }
        v42 = (unsigned int)(*(_DWORD *)(v37 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
        *(_DWORD *)(v37 + 12) = v42;
        if ( *(_DWORD *)(a2 + 4900) )
        {
          if ( *(_QWORD *)(v37 + 24) < (__int64)v34 )
            *(_QWORD *)(v37 + 24) = v34;
          v43 = *(__int64 *)(v37 + 16) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v37 + 16) = v43;
          v44 = (_QWORD *)(v37 + 32);
        }
        else
        {
          *(_DWORD *)(v37 + 16) = 0;
          if ( *(_QWORD *)(v37 + 28) < (__int64)v34 )
            *(_QWORD *)(v37 + 28) = v34;
          v43 = *(__int64 *)(v37 + 20) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v37 + 20) = v43;
          v44 = (_QWORD *)(v37 + 36);
        }
        v172 = v44;
        v170 = v42;
        v173 = v43;
        *(_QWORD *)v158 = 0LL;
        *(_QWORD *)v159 = 0LL;
        v150 = 0;
        while ( v42 )
        {
          v45 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v41 + 384,
                  v43,
                  (LONGLONG *)v159,
                  (LONGLONG *)v158,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v45 || (v46 = *(_QWORD *)v159, *(_QWORD *)v159 == -1LL) )
          {
            v46 = 0LL;
            *(_QWORD *)v159 = 0LL;
            v47 = v42;
            *(_QWORD *)v158 = v42;
            v45 = 0;
          }
          else
          {
            v47 = *(_QWORD *)v158;
          }
          if ( v47 > v42 )
            v47 = v42;
          *(_QWORD *)v158 = v47;
          for ( j = 0; ; ++j )
          {
            v150 = j;
            if ( j >= (unsigned int)v47 )
              break;
            *v44++ = v46;
            v172 = v44;
            if ( v45 )
              *(_QWORD *)v159 = ++v46;
          }
          v43 += v47;
          v173 = v43;
          v42 -= v47;
          v170 = v42;
          v41 = v147;
        }
      }
      else
      {
        v117 = v37 - (_DWORD)v38;
        if ( (v38[3] & 1) != 0 )
          v117 = (v117 - 24) / *v38 + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v117);
      }
      v147 = v37;
      v38 = *(unsigned __int16 **)&Resource[208];
      v77 = (unsigned __int16)**(_WORD **)&Resource[208];
      v78 = v77 + v37;
      v37 = v78;
      v147 = v78;
      v79 = v78;
      while ( (int)v78 - *(_DWORD *)&Resource[208] < (unsigned int)v77
                                                   * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                   + 24 )
      {
        if ( *(_DWORD *)v37 == -1 )
        {
          v148 = v37;
          goto LABEL_57;
        }
        v37 = v77 + v79;
        v147 = v77 + v79;
        LODWORD(v78) = v77 + v79;
        v79 += v77;
      }
      v37 = 0LL;
      v148 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && v178[1] == *(_QWORD *)(a2 + 1304) && !v38[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
      v80 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) == 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v80 )
      {
        if ( (PLONGLONG)v178[1] == v149 )
        {
          memset(v182, 0, sizeof(v182));
          v169 = 80;
          LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v182, &v169);
          v81 = v182[5];
          if ( v182[6] < v182[5]
            && (*(_DWORD *)(a2 + 4) & 0x20) == 0
            && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
          {
            LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v81);
            v149 = (PLONGLONG)((char *)v149 + 1);
          }
        }
        if ( !v128 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v128 = 1;
        }
        v82 = *(_QWORD *)(a2 + 1040);
        if ( !*(_WORD *)(v82 + 4) && *(_WORD *)(v82 + 2) > 0x10u )
        {
          InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4900) >= 2u, (__int64)v176);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
          *(_QWORD *)(a2 + 1040) = v176[26];
          if ( *(_QWORD *)(a2 + 4928) != a2 + 832 )
          {
            InitializeNewTable(0x2Cu, 8u, 0, (__int64)v176);
            ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
            *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v176[26];
          }
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 832));
        v67 = 0;
        v128 = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
        v27 = 1;
        v130 = 1;
        if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
        {
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
          {
            if ( *(_DWORD *)(a2 + 4900) >= 2u )
            {
              v101 = 48;
            }
            else
            {
              LOWORD(v146) = 0;
              v101 = 40;
            }
            InitializeNewTable(v101, 5u, v146, (__int64)v176);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v176[26];
          }
        }
        goto LABEL_188;
      }
    }
    *(_DWORD *)(a2 + 572) &= ~0x20u;
    v55 = v139;
    if ( v139 )
    {
      v139 += 4;
      v56 = v55 + 4;
      v57 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v55 + 4), 0x4C46744Eu);
      P = v57;
      memset(v57, 0, v56);
      v166 = v57;
    }
    else
    {
      v57 = v166;
    }
    v58 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_124:
    while ( v58 )
    {
      v59 = 0;
      v138 = 0;
      if ( !*(_BYTE *)(v58 + 12) && !*(_QWORD *)(*(_QWORD *)(v58 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v58);
        v59 = 1;
        v138 = 1;
      }
      if ( *(_DWORD *)(a2 + 4900) < 2u && !v59 )
      {
        v60 = *(_QWORD *)(v58 + 32);
        if ( *(_WORD *)(v60 + 32) )
        {
          *v57 = *(_WORD *)(v60 + 16);
          v57[1] = *(_WORD *)(*(_QWORD *)(v58 + 32) + 32LL);
          memmove(
            v57 + 2,
            *(const void **)(*(_QWORD *)(v58 + 32) + 40LL),
            *(unsigned __int16 *)(*(_QWORD *)(v58 + 32) + 32LL));
          v57[((unsigned __int64)(unsigned __int16)v57[1] >> 1) + 2] = 0;
          v57 = (_WORD *)((char *)v57 + (unsigned __int16)v57[1] + 6);
          v166 = v57;
        }
      }
      v146 = v58;
      v61 = *(unsigned __int16 **)(a2 + 1040);
      v62 = *v61;
      v58 += v62;
      v63 = (_DWORD *)v58;
      v146 = v58;
      for ( k = v58; k - (int)v61 < (unsigned __int16)v62 * (unsigned int)v61[1] + 24; k = v58 )
      {
        if ( *v63 == -1 )
          goto LABEL_124;
        v58 += v62;
        v63 = (_DWORD *)v58;
        v146 = v58;
      }
      v58 = 0LL;
    }
    if ( P )
      *(_DWORD *)v57 = 0;
    if ( *(_DWORD *)(a2 + 4900) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v67 = 0;
      v128 = 0;
      v66 = (unsigned int *)Context1;
    }
    else
    {
      v65 = *(__int64 **)(*(_QWORD *)(a2 + 4928) + 208LL);
      v66 = (unsigned int *)Context1;
      if ( *((_WORD *)v65 + 2) )
      {
        v178[2] = NtfsWriteLog(
                    (__int64)Context1,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    29,
                    v65,
                    *(unsigned __int16 *)v65 * (unsigned int)*((unsigned __int16 *)v65 + 1) + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        LODWORD(v178[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 2LL)
                         + 24;
        v140 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v67 = 0;
      v128 = 0;
      v68 = v139;
      if ( v139 )
      {
        v178[3] = NtfsWriteLog((__int64)v66, *(_QWORD *)(a2 + 48), 0LL, 30, (__int64 *)P, v139, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
        HIDWORD(v178[6]) = v68;
        v140 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v178[4] = NtfsWriteLog(
                  (__int64)v66,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  31,
                  *(__int64 **)&Resource[208],
                  (unsigned __int16)**(_WORD **)&Resource[208]
                * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                + 24,
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      LODWORD(v178[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v140 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v130 = 1;
    *(_DWORD *)(a2 + 572) &= ~4u;
    if ( PoolWithTag )
    {
      v178[5] = NtfsWriteLog(
                  (__int64)v66,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  32,
                  (__int64 *)PoolWithTag,
                  SHIDWORD(v178[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      v69 = 1;
      v140 = 1;
    }
    else
    {
      v69 = v140;
    }
    v70 = *(unsigned __int16 **)(a2 + 1272);
    if ( v70[2] <= v69 )
    {
      v71 = v66[6];
      if ( (_DWORD)v71 )
      {
        v72 = (v70[3] & 1) != 0 ? (__int64)v70 + ((_DWORD)v71 - 1) * (unsigned int)*v70 + 24 : (__int64)v70 + v71;
        v167 = v72;
        v73 = (unsigned int)(*(_DWORD *)(v72 + 32) + 2);
        v74 = (unsigned int)(*(_DWORD *)(v72 + 36) + 8304);
      }
      else
      {
        v73 = 2LL;
        v74 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v73, v74);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 572) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v27 = 0;
    v130 = 0;
LABEL_155:
    if ( v34 )
    {
      if ( (__int64)v34 < (__int64)LastLsn )
        LastLsn = v34;
      v162 = LastLsn;
    }
    v178[0] = *(unsigned int *)(a2 + 4900);
    v178[9] = *(_QWORD *)(a2 + 1320);
    v178[10] = *(unsigned int *)(a2 + 356);
    v178[11] = *(_QWORD *)(a2 + 1944);
    v178[12] = *(_QWORD *)(a2 + 1952);
    v163 = *(_QWORD *)(a2 + 40);
    if ( v163 )
    {
      v76 = v168;
      *(_QWORD *)(a2 + 1936) = v168;
      v178[8] = v76;
    }
    *(_QWORD *)(a2 + 824) = LastLsn;
    *(_QWORD *)(a2 + 1056) = LastLsn;
    v178[13] = LastLsn;
    LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 112LL, v178, v141, a2 + 824);
    if ( (v66[4] & 0x200) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)(a2 + 7440), qword_1C0096720);
      v27 = v130;
      v67 = v128;
    }
    v75 = a4;
    if ( a4 )
    {
      *(_DWORD *)(a2 + 4864) = *(_DWORD *)(a2 + 4860);
      *(_DWORD *)(a2 + 4868) = 0;
      *(_QWORD *)(a2 + 1336) = 0LL;
      *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
      *(_DWORD *)(a2 + 5408) = 32;
    }
    *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    goto LABEL_335;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  v67 = 0;
  v128 = 0;
  if ( !Object[0] )
  {
LABEL_188:
    v66 = (unsigned int *)Context1;
    v75 = 0;
    goto LABEL_335;
  }
  IoStatus = 0LL;
  FileOffset.QuadPart = 0LL;
  v84 = *((_QWORD *)Object[0] + 3);
  v85 = *(unsigned __int16 **)(Context2 + 208);
  if ( (v85[3] & 1) != 0 )
    v86 = (__int64)v85 + (DWORD2(Context2) - 1) * (unsigned int)*v85 + 24;
  else
    v86 = (__int64)v85 + DWORD2(Context2);
  v148 = v86;
  if ( *(_DWORD *)(a2 + 4900) )
    v87 = *(LARGE_INTEGER *)(v86 + 16);
  else
    v87 = *(LARGE_INTEGER *)(v86 + 20);
  FileOffset = v87;
  v88 = *(_DWORD *)(v86 + 8);
  if ( v84 == *(_QWORD *)(a2 + 40) )
    FileOffset.QuadPart = v87.QuadPart + *(_QWORD *)(a2 + 1952);
  v89 = *(_DWORD *)(a2 + 4896) + 1;
  *(_DWORD *)(a2 + 4896) = v89;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    LODWORD(Timeout) = v89;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
      a2,
      Timeout);
  }
  v90 = NtfsAcquireScbForLazyWrite(v84, 1u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
      a2,
      *(_QWORD *)(*(_QWORD *)(v84 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v84 + 272) + 16LL), &FileOffset, v88, &IoStatus);
  v66 = (unsigned int *)Context1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
      a2,
      Object[0]);
  }
  if ( v90 )
    NtfsReleaseScbFromLazyWrite(v84);
  ObfDereferenceObject(Object[0]);
  v75 = 0;
LABEL_335:
  if ( v131 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v67 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v118 = v160;
  if ( v160 )
    ExFreePoolWithTag(v160, 0);
  if ( v66[6] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a2 + 1064, v66[6]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v66[6] = 0;
  }
  if ( v132 )
    NtfsReleaseAllFiles(v66, a2, 6LL);
  if ( v129 )
  {
    if ( v75 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    }
    NtfsReleaseVcb((__int64)v66, a2);
    v129 = 0;
  }
  if ( !a3 && (!v163 || v75) )
    NtfsReleaseCheckpointSynchronization((__int64)v118, a2, 19);
  if ( v133 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( v75 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_359;
    v125 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_359;
    v125 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
  }
  LODWORD(Timeout) = v142;
  McTemplateK0pq_EtwWriteTransfer((__int64)v118, v125, *(const GUID **)&Resource[224], a2, Timeout);
LABEL_359:
  IoClearActivityIdThread(v171);
  if ( a3 )
    goto LABEL_364;
  if ( !v129 )
    v129 = NtfsAcquireSharedVcb((__int64)v66, a2, 0);
  if ( v129 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_364:
    v122 = IoSetActivityIdThread(*(_QWORD *)&Resource[224], v119, v120, v121);
    NtfsFreeRecentlyDeallocated((__int64)v66, a2, &v149, 0);
    IoClearActivityIdThread(v122);
  }
  if ( v129 )
  {
    NtfsReleaseVcb((__int64)v66, a2);
    v129 = 0;
  }
  if ( !v75 && v163 && !a3 )
    NtfsTrimUsnJournal((__int64)v66, *(_QWORD *)(a2 + 40), 0, 0LL);
}
