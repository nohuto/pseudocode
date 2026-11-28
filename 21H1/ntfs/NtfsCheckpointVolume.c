/*
 * XREFs of NtfsCheckpointVolume @ 0x1C010A290
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C004BD3C (NtfsPurgeLogFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00FD9D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015E810 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0232558 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C02525A0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     InitializeNewTable @ 0x1C000ACA8 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013298 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsCalculateNamedBytes @ 0x1C0022A4C (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C0022AB4 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BA8 (NtfsFreeRestartTableIndex.c)
 *     NtfsQueryLogFileUsage @ 0x1C0025180 (NtfsQueryLogFileUsage.c)
 *     NtfsFlushDiskCache @ 0x1C0026380 (NtfsFlushDiskCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0028590 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C00309E4 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0044474 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0044584 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C004B4F4 (McTemplateK0phh_EtwWriteTransfer.c)
 *     WPP_SF_qdd @ 0x1C004BE98 (WPP_SF_qdd.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsInitializeRestartTable @ 0x1C00FE960 (NtfsInitializeRestartTable.c)
 *     LfsSetDurableLsn @ 0x1C00FF4AC (LfsSetDurableLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0105860 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0106C30 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0107CF0 (LfsQueryLastLsn.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFlushLsnStreams @ 0x1C014BBB4 (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C014BDE0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014BE20 (NtfsGetFirstRestartTable.c)
 *     LfsResetUndoTotal @ 0x1C014C300 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C014F504 (LfsWriteRestartArea.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     LfsQueryLogFileInformation @ 0x1C01527F8 (LfsQueryLogFileInformation.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0152EE0 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsReleaseAllFiles @ 0x1C01530EC (NtfsReleaseAllFiles.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     NtfsFreeRestartTable @ 0x1C0159E00 (NtfsFreeRestartTable.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     LfsGetActiveLsnRange @ 0x1C017C620 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01A394C (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  char v12; // bl
  int v14; // esi
  char v15; // r15
  signed __int64 v16; // rax
  char v17; // r14
  PDEVICE_OBJECT v18; // rcx
  _OWORD *v19; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 LastLsn; // rdi
  char v25; // si
  __int64 FirstRestartTable; // rax
  __int64 v27; // r8
  unsigned __int16 *v28; // rax
  unsigned int v29; // eax
  int v30; // ecx
  __int64 v31; // rcx
  PVOID v32; // rbx
  int v33; // r8d
  PDEVICE_OBJECT v34; // rcx
  __int64 v35; // rsi
  unsigned __int16 *v36; // r11
  unsigned __int16 *v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned int v40; // r14d
  __int64 v41; // r15
  _QWORD *v42; // r12
  char v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int j; // eax
  int v47; // r8d
  bool v48; // bl
  int v49; // r9d
  PDEVICE_OBJECT v50; // rcx
  int v51; // esi
  NTSTATUS v52; // r15d
  int v53; // eax
  unsigned int v54; // esi
  _WORD *v55; // r14
  __int64 v56; // rsi
  char v57; // cl
  __int64 v58; // rax
  unsigned __int16 *v59; // r8
  __int64 v60; // r10
  _DWORD *v61; // r9
  int k; // edx
  __int64 *v63; // rdx
  unsigned int *v64; // r12
  char v65; // r15
  int v66; // esi
  unsigned int v67; // ecx
  unsigned __int16 *v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  char v73; // di
  __int64 v74; // rax
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // r9
  bool v78; // r14
  __int64 v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rbx
  unsigned __int16 *v83; // rdx
  __int64 v84; // rcx
  LARGE_INTEGER v85; // rdx
  ULONG v86; // r14d
  int v87; // r8d
  BOOLEAN v88; // di
  __int64 v89; // rcx
  int v90; // r9d
  PVOID v91; // r10
  char v92; // r14
  _QWORD *v93; // rcx
  unsigned int v94; // ebx
  unsigned __int16 v95; // ax
  __int64 v96; // rsi
  __int64 v97; // r14
  int v98; // r9d
  unsigned int v99; // eax
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 i; // rbx
  __int64 v103; // r8
  __int64 v104; // rdx
  _QWORD *v105; // rax
  _DWORD *v106; // rbx
  __int64 NextRestartTable; // rax
  __int64 v108; // rcx
  __int64 v109; // rbx
  unsigned int v110; // eax
  __int64 v111; // r8
  int v112; // r8d
  _DWORD *v113; // rbx
  unsigned __int16 v114; // dx
  unsigned int v115; // eax
  PVOID v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rbx
  PVOID v119; // rbx
  const EVENT_DESCRIPTOR *v120; // rdx
  const EVENT_DESCRIPTOR *v121; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-4D8h]
  PLONGLONG v123; // [rsp+B0h] [rbp-4D0h]
  char v124; // [rsp+F8h] [rbp-488h] BYREF
  char v125; // [rsp+F9h] [rbp-487h]
  char v126; // [rsp+FAh] [rbp-486h]
  char v127; // [rsp+FBh] [rbp-485h]
  char v128; // [rsp+FCh] [rbp-484h]
  char v129; // [rsp+FDh] [rbp-483h]
  PVOID Context1; // [rsp+100h] [rbp-480h]
  bool v131; // [rsp+108h] [rbp-478h]
  _WORD v132[2]; // [rsp+10Ch] [rbp-474h] BYREF
  char v133; // [rsp+110h] [rbp-470h]
  char v134; // [rsp+111h] [rbp-46Fh]
  int v135; // [rsp+114h] [rbp-46Ch]
  int v136; // [rsp+118h] [rbp-468h]
  unsigned int v137; // [rsp+11Ch] [rbp-464h]
  int v138; // [rsp+120h] [rbp-460h] BYREF
  unsigned int RestartTableIndex; // [rsp+128h] [rbp-458h] BYREF
  KPRIORITY Priority; // [rsp+12Ch] [rbp-454h]
  PVOID PoolWithTag; // [rsp+130h] [rbp-450h]
  __int64 v142; // [rsp+138h] [rbp-448h]
  __int64 v143; // [rsp+140h] [rbp-440h]
  __int64 v144; // [rsp+148h] [rbp-438h]
  __int64 v145; // [rsp+150h] [rbp-430h]
  unsigned int v146; // [rsp+158h] [rbp-428h]
  __int64 v147; // [rsp+160h] [rbp-420h]
  PVOID P; // [rsp+168h] [rbp-418h]
  __int128 Context2; // [rsp+170h] [rbp-410h] BYREF
  PVOID Object[2]; // [rsp+180h] [rbp-400h]
  __int128 v151; // [rsp+190h] [rbp-3F0h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-3E0h] BYREF
  PVOID QuadPart; // [rsp+1A8h] [rbp-3D8h]
  int v154[2]; // [rsp+1B0h] [rbp-3D0h] BYREF
  int v155[2]; // [rsp+1B8h] [rbp-3C8h] BYREF
  PVOID v156; // [rsp+1C0h] [rbp-3C0h]
  void *v157; // [rsp+1C8h] [rbp-3B8h]
  __int64 v158; // [rsp+1D0h] [rbp-3B0h]
  __int64 v159; // [rsp+1D8h] [rbp-3A8h]
  __int64 v160; // [rsp+1E0h] [rbp-3A0h]
  __int64 v161; // [rsp+1E8h] [rbp-398h] BYREF
  _WORD *v162; // [rsp+1F0h] [rbp-390h]
  __int64 v163; // [rsp+1F8h] [rbp-388h]
  __int64 v164; // [rsp+200h] [rbp-380h]
  int v165; // [rsp+208h] [rbp-378h] BYREF
  unsigned int v166; // [rsp+210h] [rbp-370h]
  __int64 v167; // [rsp+218h] [rbp-368h]
  _QWORD *v168; // [rsp+220h] [rbp-360h]
  __int64 v169; // [rsp+228h] [rbp-358h]
  _QWORD v170[3]; // [rsp+230h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+248h] [rbp-338h] BYREF
  _QWORD v172[28]; // [rsp+258h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+338h] [rbp-248h] BYREF
  _QWORD v174[14]; // [rsp+438h] [rbp-148h] BYREF
  _OWORD v175[2]; // [rsp+4A8h] [rbp-D8h] BYREF
  __int128 v176; // [rsp+4C8h] [rbp-B8h] BYREF
  __int64 v177; // [rsp+4D8h] [rbp-A8h] BYREF
  _QWORD v178[10]; // [rsp+4E8h] [rbp-98h] BYREF

  v10 = a1;
  Context1 = a1;
  v157 = a1;
  v147 = a2;
  memset(v174, 0, sizeof(v174));
  memset(Resource, 0, sizeof(Resource));
  memset(v172, 0, sizeof(v172));
  v145 = 0LL;
  P = 0LL;
  v162 = 0LL;
  v156 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v159 = 0LL;
  v137 = 0;
  v160 = 0LL;
  v127 = 0;
  v124 = 0;
  v126 = 0;
  v128 = 0;
  v129 = 0;
  v125 = 0;
  v12 = 0;
  v132[0] = 0;
  v138 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !a4 )
  {
    if ( (v10[3] & 0x200) != 0 && (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    {
      v143 = MEMORY[0xFFFFF78000000320];
      if ( (dword_1C0096870 & 1) == 0 || (unsigned int)dword_1C0096050 * v143 > 300000000 )
        NtfsLockUnlockSystemFilePages((__int64)v10, a2, 0);
    }
    if ( *(_BYTE *)(a2 + 8401) )
      NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
  }
  if ( a3 )
  {
    v15 = a6;
    v17 = a4;
  }
  else
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    while ( 1 )
    {
      v14 = *(_DWORD *)(a2 + 572);
      if ( (v14 & 0x12) == 0 )
        break;
      v51 = *(_DWORD *)(a2 + 572) & 2;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( !a4 )
        return;
      v52 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
      if ( v52 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v52 >= 0xFFFFFFED
          || v52 == -1073741802
          || (unsigned int)(v52 + 2147483643) <= 1
          || v52 == -1073741608 )
        {
          v119 = Context1;
        }
        else
        {
          v119 = Context1;
          NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v52, 1443492LL);
        }
        NtfsRaiseStatusInternal((__int64)v119, v52, 0, 0, 1443492LL);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( v51 && (*(_DWORD *)(a2 + 572) & 4) != 0 )
        a7 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      goto LABEL_118;
    v15 = a6;
    if ( (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 824) && (v14 & 0x24) != 0 )
      goto LABEL_118;
    v10 = Context1;
    if ( (*((_DWORD *)Context1 + 3) & 0x200) != 0 )
    {
      v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7440), 0LL);
      if ( v16 )
      {
        if ( (*((_DWORD *)Context1 + 3) & 0x400) == 0 || v16 > MEMORY[0xFFFFF78000000320] )
        {
LABEL_118:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          return;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
          a2);
      }
    }
    *(_DWORD *)(a2 + 572) |= 0x12u;
    *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
    KeClearEvent((PRKEVENT)(a2 + 632));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v17 = a4;
    if ( NtfsLWWaitLogThreshold && !a4 && (v10[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v132);
      v12 = 1;
      v133 = 1;
      v11 = v132[0];
      if ( v132[0] >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        v131 = 0;
        v47 = *(_DWORD *)(a2 + 4892) + 1;
        *(_DWORD *)(a2 + 4892) = v47;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[3] & 0x100000) == 0 )
        {
          LODWORD(v123) = v47;
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v48 = (v10[3] & 0x40000000) != 0
           || (*(_DWORD *)(*((_QWORD *)v10 + 17) + 12LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168));
        v131 = v48;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
        if ( v48 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireSharedVcb((__int64)v10, a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
        v124 = 1;
        LOBYTE(v49) = 1;
        NtfsFlushLsnStreams((_DWORD)v10, a2, 0, v49, (__int64)&v124);
        if ( v124 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v124 = 0;
        }
        v50 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[3] & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
            a2);
        }
        if ( v48 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireExclusiveVcb(v10, a2, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 280));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)v50, a2, 19);
          return;
        }
        v12 = v133;
      }
    }
    else
    {
      v12 = 0;
    }
    if ( a4 )
    {
      Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
      if ( Priority != 16 )
        v129 = 1;
    }
  }
  if ( a3 && v17 )
  {
    LODWORD(v142) = 1;
    v137 = 1;
    if ( (v15 & 4) != 0 )
    {
      v11 = 3LL;
      v137 = 3;
      if ( (v15 & 8) != 0 )
      {
        v11 = 11LL;
        v137 = 11;
      }
      if ( (dword_1C0096350 & 0x1000) != 0 )
      {
        v11 = (unsigned int)v11 | 4;
        v137 = v11;
      }
    }
  }
  else
  {
    LODWORD(v142) = 1;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v10 || (v10[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids, a2);
  }
  if ( v10 )
  {
    v19 = (_OWORD *)*((_QWORD *)v10 + 14);
    if ( v19 )
    {
      *(_OWORD *)&Resource[232] = *v19;
      ActivityIdThread = &Resource[232];
      v21 = &Resource[232];
LABEL_29:
      *(_QWORD *)&Resource[224] = ActivityIdThread;
      goto LABEL_30;
    }
  }
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v18, v11);
  if ( !ActivityIdThread )
  {
    v21 = 0LL;
    goto LABEL_29;
  }
  *(_OWORD *)&Resource[232] = *ActivityIdThread;
  v21 = &Resource[232];
  *(_QWORD *)&Resource[224] = &Resource[232];
LABEL_30:
  v167 = IoSetActivityIdThread(v21, v11);
  if ( (Microsoft_Windows_NtfsEnableBits & 0xC000) == 0 )
    goto LABEL_31;
  if ( !v12 )
    NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v132);
  if ( v17 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_31;
    v120 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_31;
    v120 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
  }
  LOWORD(v123) = v132[0];
  LOWORD(Timeout) = *((_WORD *)v10 + 192);
  McTemplateK0phh_EtwWriteTransfer(v22, v120, *(const GUID **)&Resource[224], a2, Timeout, (_DWORD)v123);
LABEL_31:
  v135 = 0;
  v23 = *(_QWORD *)(a2 + 40);
  if ( v23 )
  {
    NtfsAcquireResourceShared(v22, v23, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v100 = *(_QWORD *)(a2 + 1976);
    if ( v100 == a2 + 1976 )
      v164 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v164 = *(_QWORD *)(*(_QWORD *)(v100 - 24) + 280LL);
    v160 = v164;
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    v101 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v101 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v101 + 104) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v101 + 8));
  }
  else
  {
    v164 = v160;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  v126 = 1;
  if ( (v15 & 1) != 0 )
  {
    v161 = 0LL;
    RestartTableIndex = 0;
    memset(v175, 0, sizeof(v175));
    v176 = 0LL;
    v177 = 0LL;
    v170[0] = v175;
    v170[1] = 56LL;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1064);
    v161 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v176 + 8, &v177);
    LfsWrite(
      *(_QWORD *)(a2 + 232),
      1,
      (int)v170,
      v98,
      (__int64)&RestartTableIndex,
      v161,
      v161,
      0,
      v15 & 3,
      0LL,
      (__int64)&v161);
    NtfsFreeRestartTableIndex(a2 + 1064, RestartTableIndex);
    NtfsCommitCurrentTransaction((__int64)v10);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v174[1] = LastLsn;
  v158 = LastLsn;
  v145 = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v25 = 0;
  v126 = 0;
  if ( a4 )
  {
    v90 = *(_DWORD *)(a2 + 4872) + 1;
    *(_DWORD *)(a2 + 4872) = v90;
    v91 = Context1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v90;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a2,
        Timeout,
        v123);
      v91 = Context1;
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(v91, a2, 7LL);
      v128 = 1;
    }
    else
    {
      v92 = 0;
      NtfsAcquireSharedVcb((__int64)v91, a2, 1);
      v125 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5376));
        v92 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v92 )
        KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      v65 = v124;
      v64 = (unsigned int *)Context1;
      v73 = a4;
      goto LABEL_335;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v65 = 1;
    v124 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
    v64 = (unsigned int *)Context1;
    if ( a5 )
    {
      NtfsFlushVolume(Context1, a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, i, v103) )
        NtfsFreeAttributeEntry(a2, i);
    }
    else
    {
      NtfsFlushLsnStreams((_DWORD)Context1, a2, 1, 0, (__int64)&v124);
      v65 = v124;
    }
    *(_DWORD *)(a2 + 572) |= 4u;
    while ( 1 )
    {
      v93 = *(_QWORD **)(a2 + 4936);
      if ( v93 == (_QWORD *)(a2 + 4936) )
        break;
      v104 = *v93;
      v105 = (_QWORD *)v93[1];
      if ( *(_QWORD **)(*v93 + 8LL) != v93 || (_QWORD *)*v105 != v93 )
        __fastfail(3u);
      *v105 = v104;
      *(_QWORD *)(v104 + 8) = v105;
      ExFreePoolWithTag(v93, 0);
    }
    v94 = *(_DWORD *)(a2 + 4900);
    if ( v94 > 1 )
    {
      v95 = 1;
    }
    else
    {
      v94 = 1;
      v95 = 0;
    }
    InitializeNewTable(0x28u, 8u, v95, (__int64)v172);
    v96 = v172[26];
    v156 = (PVOID)v172[26];
    if ( v94 >= 2 )
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v172);
    else
      InitializeNewTable(0x28u, 5u, 0, (__int64)v172);
    v97 = v172[26];
    PoolWithTag = (PVOID)v172[26];
    ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
    *(_QWORD *)(a2 + 1040) = v96;
    v156 = 0LL;
    if ( v94 != *(_DWORD *)(a2 + 4900) )
      NtfsUpdateOatVersion(a2, v94);
    NtfsCommitCurrentTransaction((__int64)v64);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v126 = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
    *(_QWORD *)(a2 + 1272) = v97;
    PoolWithTag = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v25 = 0;
    v126 = 0;
    v174[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    v32 = QuadPart;
    goto LABEL_155;
  }
  Context2 = 0LL;
  *(_OWORD *)Object = 0LL;
  v151 = 0LL;
  v144 = 0LL;
  v136 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
  v126 = 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
  v163 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v89 = *(_QWORD *)(FirstRestartTable + 8);
    if ( v89 )
    {
      if ( v89 < LastLsn )
        LastLsn = *(_QWORD *)(FirstRestartTable + 8);
      v158 = LastLsn;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, FirstRestartTable, v27);
    v163 = FirstRestartTable;
  }
  if ( *(_DWORD *)(a2 + 1296) && *(_QWORD *)(a2 + 1288) < LastLsn )
  {
    LastLsn = *(_QWORD *)(a2 + 1288);
    v158 = LastLsn;
  }
  v145 = LastLsn;
  v28 = *(unsigned __int16 **)(a2 + 1272);
  if ( v28[2] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *v28 * (unsigned int)v28[1] + 24, 0x4C46744Eu);
    memmove(
      PoolWithTag,
      *(const void **)(a2 + 1272),
      **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24);
    HIDWORD(v174[7]) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v126 = 0;
  v29 = *(_DWORD *)(a2 + 4900);
  if ( v29 )
    v30 = 40;
  else
    v30 = 44;
  NtfsInitializeRestartTable(
    v30 + 8 * *(_DWORD *)(a2 + 404) - 8,
    *(_DWORD *)(a2 + 5408),
    v29 >= 2,
    0,
    (PERESOURCE)Resource);
  ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
  v127 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v124 = 1;
  if ( *(_DWORD *)(a2 + 4900) < 2u )
    v135 = NtfsCalculateNamedBytes(v31, a2);
  Object[0] = 0LL;
  *(_QWORD *)&v151 = 0LL;
  Context2 = (unsigned __int64)Resource;
  Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)&v151 + 1) = &v138;
  CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
  v32 = Object[1];
  QuadPart = Object[1];
  if ( (_BYTE)v151 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
    v124 = 0;
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
      Object[0] = 0LL;
    }
    v106 = Context1;
    NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
    v125 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v124 = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v106 || (v106[3] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a2);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v106 || (v106[3] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a2);
    }
    Object[0] = 0LL;
    v151 = 0LL;
    Context2 = (unsigned __int64)Resource;
    Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
    NextRestartTable = NtfsGetFirstRestartTable(Resource);
    v109 = NextRestartTable;
    v144 = NextRestartTable;
    while ( NextRestartTable )
    {
      v110 = NextRestartTable - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v110 = (v110 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v110);
      NextRestartTable = NtfsGetNextRestartTable(Resource, v109, v111);
      v109 = NextRestartTable;
      v144 = NextRestartTable;
    }
    if ( *(_DWORD *)(a2 + 4900) < 2u )
      v135 = NtfsCalculateNamedBytes(v108, a2);
    CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
    v32 = Object[1];
    QuadPart = Object[1];
    if ( (_BYTE)v151 )
    {
      v112 = *(_DWORD *)(a2 + 4884) + 1;
      *(_DWORD *)(a2 + 4884) = v112;
      v113 = Context1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v112;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
          a2,
          Timeout,
          v123);
      }
      if ( Object[0] )
      {
        ObfDereferenceObject(Object[0]);
        Object[0] = 0LL;
      }
      v113[96] = 1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v113, 3221225864LL, 1444514LL);
      NtfsRaiseStatusInternal((__int64)v113, -1073741432, 0, 0, 1444514LL);
    }
    v33 = *(_DWORD *)(a2 + 4880) + 1;
    *(_DWORD *)(a2 + 4880) = v33;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      v114 = 19;
LABEL_306:
      LODWORD(Timeout) = v33;
      WPP_SF_qD(
        *((_QWORD *)v34 + 3),
        v114,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a2,
        Timeout,
        v123);
    }
  }
  else
  {
    v33 = *(_DWORD *)(a2 + 4876) + 1;
    *(_DWORD *)(a2 + 4876) = v33;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      v114 = 20;
      goto LABEL_306;
    }
  }
  *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
  if ( v32 != *(PVOID *)(a2 + 1328) )
  {
    if ( Object[0] )
      ObfDereferenceObject(Object[0]);
    if ( v32 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1328) = v32;
    if ( v32 && (__int64)v32 < *(_QWORD *)(a2 + 1056) )
    {
      v32 = *(PVOID *)(a2 + 1056);
      QuadPart = v32;
    }
    v35 = NtfsGetFirstRestartTable(Resource);
    v144 = v35;
LABEL_57:
    while ( v35 )
    {
      if ( *(_DWORD *)(v35 + 8) )
      {
        v37 = *(unsigned __int16 **)(a2 + 1040);
        if ( (v37[3] & 1) != 0 )
          v38 = (__int64)v37 + (*(_DWORD *)(v35 + 4) - 1) * (unsigned int)*v37 + 24;
        else
          v38 = (__int64)v37 + *(unsigned int *)(v35 + 4);
        *(_BYTE *)(v38 + 12) = 1;
        *(_DWORD *)(v35 + 4) = *(_DWORD *)(*(_QWORD *)(v38 + 32) + 16LL);
        v39 = *(_QWORD *)(*(_QWORD *)(v38 + 32) + 24LL);
        v143 = v39;
        v170[2] = v39;
        if ( v39 == *(_QWORD *)(a2 + 40) )
        {
          v81 = *(_QWORD *)(a2 + 1952);
          if ( *(_DWORD *)(a2 + 4900) )
            *(_QWORD *)(v35 + 16) += v81;
          else
            *(_QWORD *)(v35 + 20) += v81;
        }
        v40 = (unsigned int)(*(_DWORD *)(v35 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
        *(_DWORD *)(v35 + 12) = v40;
        if ( *(_DWORD *)(a2 + 4900) )
        {
          if ( *(_QWORD *)(v35 + 24) < (__int64)v32 )
            *(_QWORD *)(v35 + 24) = v32;
          v41 = *(__int64 *)(v35 + 16) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v35 + 16) = v41;
          v42 = (_QWORD *)(v35 + 32);
        }
        else
        {
          *(_DWORD *)(v35 + 16) = 0;
          if ( *(_QWORD *)(v35 + 28) < (__int64)v32 )
            *(_QWORD *)(v35 + 28) = v32;
          v41 = *(__int64 *)(v35 + 20) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v35 + 20) = v41;
          v42 = (_QWORD *)(v35 + 36);
        }
        v168 = v42;
        v166 = v40;
        v169 = v41;
        *(_QWORD *)v154 = 0LL;
        *(_QWORD *)v155 = 0LL;
        v146 = 0;
        while ( v40 )
        {
          v43 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v39 + 384,
                  v41,
                  (LONGLONG *)v155,
                  (LONGLONG *)v154,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v43 || (v44 = *(_QWORD *)v155, *(_QWORD *)v155 == -1LL) )
          {
            v44 = 0LL;
            *(_QWORD *)v155 = 0LL;
            v45 = v40;
            *(_QWORD *)v154 = v40;
            v43 = 0;
          }
          else
          {
            v45 = *(_QWORD *)v154;
          }
          if ( v45 > v40 )
            v45 = v40;
          *(_QWORD *)v154 = v45;
          for ( j = 0; ; ++j )
          {
            v146 = j;
            if ( j >= (unsigned int)v45 )
              break;
            *v42++ = v44;
            v168 = v42;
            if ( v43 )
              *(_QWORD *)v155 = ++v44;
          }
          v41 += v45;
          v169 = v41;
          v40 -= v45;
          v166 = v40;
          v39 = v143;
        }
      }
      else
      {
        v115 = v35 - (_DWORD)v36;
        if ( (v36[3] & 1) != 0 )
          v115 = (v115 - 24) / *v36 + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v115);
      }
      v143 = v35;
      v36 = *(unsigned __int16 **)&Resource[208];
      v75 = (unsigned __int16)**(_WORD **)&Resource[208];
      v76 = v75 + v35;
      v35 = v76;
      v143 = v76;
      v77 = v76;
      while ( (int)v76 - *(_DWORD *)&Resource[208] < (unsigned int)v75
                                                   * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                   + 24 )
      {
        if ( *(_DWORD *)v35 == -1 )
        {
          v144 = v35;
          goto LABEL_57;
        }
        v35 = v75 + v77;
        v143 = v75 + v77;
        LODWORD(v76) = v75 + v77;
        v77 += v75;
      }
      v35 = 0LL;
      v144 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && v174[1] == *(_QWORD *)(a2 + 1304) && !v36[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
      v78 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) == 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v78 )
      {
        if ( v174[1] == v145 )
        {
          memset(v178, 0, sizeof(v178));
          v165 = 80;
          LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v178, &v165);
          v79 = v178[5];
          if ( v178[6] < v178[5]
            && (*(_DWORD *)(a2 + 4) & 0x20) == 0
            && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
          {
            LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v79);
            ++v145;
          }
        }
        if ( !v124 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v124 = 1;
        }
        v80 = *(_QWORD *)(a2 + 1040);
        if ( !*(_WORD *)(v80 + 4) && *(_WORD *)(v80 + 2) > 0x10u )
        {
          InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4900) >= 2u, (__int64)v172);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
          *(_QWORD *)(a2 + 1040) = v172[26];
          if ( *(_QWORD *)(a2 + 4928) != a2 + 832 )
          {
            InitializeNewTable(0x2Cu, 8u, 0, (__int64)v172);
            ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
            *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v172[26];
          }
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 832));
        v65 = 0;
        v124 = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
        v25 = 1;
        v126 = 1;
        if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
        {
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
          {
            if ( *(_DWORD *)(a2 + 4900) >= 2u )
            {
              v99 = 48;
            }
            else
            {
              LOWORD(v142) = 0;
              v99 = 40;
            }
            InitializeNewTable(v99, 5u, v142, (__int64)v172);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v172[26];
          }
        }
        goto LABEL_188;
      }
    }
    *(_DWORD *)(a2 + 572) &= ~0x20u;
    v53 = v135;
    if ( v135 )
    {
      v135 += 4;
      v54 = v53 + 4;
      v55 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v53 + 4), 0x4C46744Eu);
      P = v55;
      memset(v55, 0, v54);
      v162 = v55;
    }
    else
    {
      v55 = v162;
    }
    v56 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_124:
    while ( v56 )
    {
      v57 = 0;
      v134 = 0;
      if ( !*(_BYTE *)(v56 + 12) && !*(_QWORD *)(*(_QWORD *)(v56 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v56);
        v57 = 1;
        v134 = 1;
      }
      if ( *(_DWORD *)(a2 + 4900) < 2u && !v57 )
      {
        v58 = *(_QWORD *)(v56 + 32);
        if ( *(_WORD *)(v58 + 32) )
        {
          *v55 = *(_WORD *)(v58 + 16);
          v55[1] = *(_WORD *)(*(_QWORD *)(v56 + 32) + 32LL);
          memmove(
            v55 + 2,
            *(const void **)(*(_QWORD *)(v56 + 32) + 40LL),
            *(unsigned __int16 *)(*(_QWORD *)(v56 + 32) + 32LL));
          v55[((unsigned __int64)(unsigned __int16)v55[1] >> 1) + 2] = 0;
          v55 = (_WORD *)((char *)v55 + (unsigned __int16)v55[1] + 6);
          v162 = v55;
        }
      }
      v142 = v56;
      v59 = *(unsigned __int16 **)(a2 + 1040);
      v60 = *v59;
      v56 += v60;
      v61 = (_DWORD *)v56;
      v142 = v56;
      for ( k = v56; k - (int)v59 < (unsigned __int16)v60 * (unsigned int)v59[1] + 24; k = v56 )
      {
        if ( *v61 == -1 )
          goto LABEL_124;
        v56 += v60;
        v61 = (_DWORD *)v56;
        v142 = v56;
      }
      v56 = 0LL;
    }
    if ( P )
      *(_DWORD *)v55 = 0;
    if ( *(_DWORD *)(a2 + 4900) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v65 = 0;
      v124 = 0;
      v64 = (unsigned int *)Context1;
    }
    else
    {
      v63 = *(__int64 **)(*(_QWORD *)(a2 + 4928) + 208LL);
      v64 = (unsigned int *)Context1;
      if ( *((_WORD *)v63 + 2) )
      {
        v174[2] = NtfsWriteLog(
                    (__int64)Context1,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    29,
                    v63,
                    *(unsigned __int16 *)v63 * (unsigned int)*((unsigned __int16 *)v63 + 1) + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        LODWORD(v174[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 2LL)
                         + 24;
        v136 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v65 = 0;
      v124 = 0;
      v66 = v135;
      if ( v135 )
      {
        v174[3] = NtfsWriteLog((__int64)v64, *(_QWORD *)(a2 + 48), 0LL, 30, (__int64 *)P, v135, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
        HIDWORD(v174[6]) = v66;
        v136 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v174[4] = NtfsWriteLog(
                  (__int64)v64,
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
      LODWORD(v174[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v136 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v126 = 1;
    *(_DWORD *)(a2 + 572) &= ~4u;
    if ( PoolWithTag )
    {
      v174[5] = NtfsWriteLog(
                  (__int64)v64,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  32,
                  (__int64 *)PoolWithTag,
                  SHIDWORD(v174[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      v67 = 1;
      v136 = 1;
    }
    else
    {
      v67 = v136;
    }
    v68 = *(unsigned __int16 **)(a2 + 1272);
    if ( v68[2] <= v67 )
    {
      v69 = v64[5];
      if ( (_DWORD)v69 )
      {
        v70 = (v68[3] & 1) != 0 ? (__int64)v68 + ((_DWORD)v69 - 1) * (unsigned int)*v68 + 24 : (__int64)v68 + v69;
        v163 = v70;
        v71 = (unsigned int)(*(_DWORD *)(v70 + 32) + 2);
        v72 = (unsigned int)(*(_DWORD *)(v70 + 36) + 8304);
      }
      else
      {
        v71 = 2LL;
        v72 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v71, v72);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 572) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v25 = 0;
    v126 = 0;
LABEL_155:
    if ( v32 )
    {
      if ( (__int64)v32 < LastLsn )
        LastLsn = (__int64)v32;
      v158 = LastLsn;
    }
    v174[0] = *(unsigned int *)(a2 + 4900);
    v174[9] = *(_QWORD *)(a2 + 1320);
    v174[10] = *(unsigned int *)(a2 + 356);
    v174[11] = *(_QWORD *)(a2 + 1944);
    v174[12] = *(_QWORD *)(a2 + 1952);
    v159 = *(_QWORD *)(a2 + 40);
    if ( v159 )
    {
      v74 = v164;
      *(_QWORD *)(a2 + 1936) = v164;
      v174[8] = v74;
    }
    *(_QWORD *)(a2 + 824) = LastLsn;
    *(_QWORD *)(a2 + 1056) = LastLsn;
    v174[13] = LastLsn;
    LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 112LL, v174, v137, a2 + 824);
    if ( (v64[3] & 0x200) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)(a2 + 7440), qword_1C0096720);
      v25 = v126;
      v65 = v124;
    }
    v73 = a4;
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
  v65 = 0;
  v124 = 0;
  if ( !Object[0] )
  {
LABEL_188:
    v64 = (unsigned int *)Context1;
    v73 = 0;
    goto LABEL_335;
  }
  IoStatus = 0LL;
  FileOffset.QuadPart = 0LL;
  v82 = *((_QWORD *)Object[0] + 3);
  v83 = *(unsigned __int16 **)(Context2 + 208);
  if ( (v83[3] & 1) != 0 )
    v84 = (__int64)v83 + (DWORD2(Context2) - 1) * (unsigned int)*v83 + 24;
  else
    v84 = (__int64)v83 + DWORD2(Context2);
  v144 = v84;
  if ( *(_DWORD *)(a2 + 4900) )
    v85 = *(LARGE_INTEGER *)(v84 + 16);
  else
    v85 = *(LARGE_INTEGER *)(v84 + 20);
  FileOffset = v85;
  v86 = *(_DWORD *)(v84 + 8);
  if ( v82 == *(_QWORD *)(a2 + 40) )
    FileOffset.QuadPart = v85.QuadPart + *(_QWORD *)(a2 + 1952);
  v87 = *(_DWORD *)(a2 + 4896) + 1;
  *(_DWORD *)(a2 + 4896) = v87;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    LODWORD(Timeout) = v87;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
      a2,
      Timeout);
  }
  v88 = NtfsAcquireScbForLazyWrite(v82, 1u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
      a2,
      *(_QWORD *)(*(_QWORD *)(v82 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v82 + 272) + 16LL), &FileOffset, v86, &IoStatus);
  v64 = (unsigned int *)Context1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
      a2,
      Object[0]);
  }
  if ( v88 )
    NtfsReleaseScbFromLazyWrite(v82);
  ObfDereferenceObject(Object[0]);
  v73 = 0;
LABEL_335:
  if ( v127 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v65 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( v25 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v116 = v156;
  if ( v156 )
    ExFreePoolWithTag(v156, 0);
  if ( v64[5] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a2 + 1064, v64[5]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v64[5] = 0;
  }
  if ( v128 )
    NtfsReleaseAllFiles(v64, a2, 6LL);
  if ( v125 )
  {
    if ( v73 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    }
    NtfsReleaseVcb((__int64)v64, a2);
    v125 = 0;
  }
  if ( !a3 && (!v159 || v73) )
    NtfsReleaseCheckpointSynchronization((__int64)v116, a2, 19);
  if ( v129 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( v73 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_359;
    v121 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_359;
    v121 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
  }
  LODWORD(Timeout) = v138;
  McTemplateK0pq_EtwWriteTransfer((__int64)v116, v121, *(const GUID **)&Resource[224], a2, Timeout);
LABEL_359:
  IoClearActivityIdThread(v167);
  if ( a3 )
    goto LABEL_364;
  if ( !v125 )
    v125 = NtfsAcquireSharedVcb((__int64)v64, a2, 0);
  if ( v125 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_364:
    v118 = IoSetActivityIdThread(*(_QWORD *)&Resource[224], v117);
    NtfsFreeRecentlyDeallocated((int)v64);
    IoClearActivityIdThread(v118);
  }
  if ( v125 )
  {
    NtfsReleaseVcb((__int64)v64, a2);
    v125 = 0;
  }
  if ( !v73 && v159 && !a3 )
    NtfsTrimUsnJournal(v64, *(_QWORD *)(a2 + 40), 0LL, 0LL);
}
