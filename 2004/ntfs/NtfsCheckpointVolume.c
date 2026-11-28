/*
 * XREFs of NtfsCheckpointVolume @ 0x1C0139EF0
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C004B5DC (NtfsPurgeLogFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01144A0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0230C48 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0250C90 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsCalculateNamedBytes @ 0x1C00081AC (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C0008214 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0008308 (NtfsFreeRestartTableIndex.c)
 *     NtfsQueryLogFileUsage @ 0x1C000EC60 (NtfsQueryLogFileUsage.c)
 *     NtfsFlushDiskCache @ 0x1C000FE40 (NtfsFlushDiskCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     InitializeNewTable @ 0x1C00186D8 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0020918 (NtfsAllocateRestartTableIndex.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0030480 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_qq @ 0x1C00424E4 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C004AD94 (McTemplateK0phh_EtwWriteTransfer.c)
 *     WPP_SF_qdd @ 0x1C004B738 (WPP_SF_qdd.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F9F20 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFlushLsnStreams @ 0x1C00FE834 (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C00FEA60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FEAA0 (NtfsGetFirstRestartTable.c)
 *     LfsWriteRestartArea @ 0x1C00FF33C (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C0100CA0 (LfsResetUndoTotal.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     LfsQueryLogFileInformation @ 0x1C0106738 (LfsQueryLogFileInformation.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0106E20 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsReleaseAllFiles @ 0x1C010702C (NtfsReleaseAllFiles.c)
 *     NtfsFreeRestartTable @ 0x1C010DBF8 (NtfsFreeRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsInitializeRestartTable @ 0x1C012E8A0 (NtfsInitializeRestartTable.c)
 *     LfsSetDurableLsn @ 0x1C012F3EC (LfsSetDurableLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0136520 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C01375E0 (LfsQueryLastLsn.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     LfsGetActiveLsnRange @ 0x1C017C5D0 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01A38FC (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  _DWORD *v10; // rsi
  char v11; // bl
  int v13; // esi
  char v14; // r15
  signed __int64 v15; // rax
  char v16; // r14
  PDEVICE_OBJECT v17; // rcx
  _OWORD *v18; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  LONGLONG *LastLsn; // rdi
  char v24; // si
  _DWORD *FirstRestartTable; // rax
  unsigned __int16 *v26; // rax
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // rcx
  LONGLONG *v30; // rbx
  int v31; // r8d
  PDEVICE_OBJECT v32; // rcx
  _DWORD *v33; // rsi
  unsigned __int16 *v34; // r11
  unsigned __int16 *v35; // r8
  __int64 v36; // rdx
  _DWORD *v37; // rax
  unsigned int v38; // r14d
  __int64 v39; // r15
  _QWORD *v40; // r12
  char v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int j; // eax
  int v45; // edx
  int v46; // r8d
  bool v47; // bl
  PDEVICE_OBJECT v48; // rcx
  int v49; // esi
  NTSTATUS v50; // r15d
  int v51; // eax
  unsigned int v52; // esi
  _WORD *v53; // r14
  _DWORD *v54; // rsi
  char v55; // cl
  __int64 v56; // rax
  unsigned __int16 *v57; // r8
  __int64 v58; // r10
  _DWORD *v59; // r9
  int k; // edx
  __int64 *v61; // rdx
  unsigned int *v62; // r12
  char v63; // r15
  int v64; // esi
  unsigned int v65; // ecx
  unsigned __int16 *v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  int v69; // edx
  int v70; // r8d
  char v71; // di
  __int64 v72; // rax
  __int64 v73; // r8
  _DWORD *v74; // rdx
  _DWORD *v75; // r9
  bool v76; // r14
  __int64 v77; // rbx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rbx
  unsigned __int16 *v81; // rdx
  __int64 v82; // rcx
  LARGE_INTEGER v83; // rdx
  ULONG v84; // r14d
  int v85; // r8d
  BOOLEAN v86; // di
  __int64 v87; // rcx
  int v88; // r9d
  PVOID v89; // r10
  char v90; // r14
  _QWORD *v91; // rcx
  unsigned int v92; // ebx
  unsigned __int16 v93; // ax
  __int64 v94; // rsi
  __int64 v95; // r14
  int v96; // r9d
  unsigned int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // rcx
  _DWORD *i; // rbx
  __int64 v101; // rdx
  _QWORD *v102; // rax
  _DWORD *v103; // rbx
  _DWORD *NextRestartTable; // rax
  __int64 v105; // rcx
  __int64 v106; // rbx
  unsigned int v107; // eax
  int v108; // r8d
  _DWORD *v109; // rbx
  unsigned __int16 v110; // dx
  unsigned int v111; // eax
  PVOID v112; // rcx
  __int64 v113; // rbx
  PVOID v114; // rbx
  const EVENT_DESCRIPTOR *v115; // rdx
  const EVENT_DESCRIPTOR *v116; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-4D8h]
  PLONGLONG v118; // [rsp+B0h] [rbp-4D0h]
  char v119; // [rsp+F8h] [rbp-488h] BYREF
  char v120; // [rsp+F9h] [rbp-487h]
  char v121; // [rsp+FAh] [rbp-486h]
  char v122; // [rsp+FBh] [rbp-485h]
  char v123; // [rsp+FCh] [rbp-484h]
  char v124; // [rsp+FDh] [rbp-483h]
  PVOID Context1; // [rsp+100h] [rbp-480h]
  bool v126; // [rsp+108h] [rbp-478h]
  _WORD v127[2]; // [rsp+10Ch] [rbp-474h] BYREF
  char v128; // [rsp+110h] [rbp-470h]
  char v129; // [rsp+111h] [rbp-46Fh]
  int v130; // [rsp+114h] [rbp-46Ch]
  int v131; // [rsp+118h] [rbp-468h]
  int v132; // [rsp+11Ch] [rbp-464h]
  int v133; // [rsp+120h] [rbp-460h] BYREF
  unsigned int RestartTableIndex; // [rsp+128h] [rbp-458h] BYREF
  KPRIORITY Priority; // [rsp+12Ch] [rbp-454h]
  PVOID PoolWithTag; // [rsp+130h] [rbp-450h]
  _DWORD *v137; // [rsp+138h] [rbp-448h]
  _DWORD *v138; // [rsp+140h] [rbp-440h]
  _DWORD *v139; // [rsp+148h] [rbp-438h]
  PLONGLONG v140; // [rsp+150h] [rbp-430h] BYREF
  unsigned int v141; // [rsp+158h] [rbp-428h]
  __int64 v142; // [rsp+160h] [rbp-420h]
  PVOID P; // [rsp+168h] [rbp-418h]
  __int128 Context2; // [rsp+170h] [rbp-410h] BYREF
  PVOID Object[2]; // [rsp+180h] [rbp-400h]
  __int128 v146; // [rsp+190h] [rbp-3F0h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-3E0h] BYREF
  LONGLONG *QuadPart; // [rsp+1A8h] [rbp-3D8h]
  int v149[2]; // [rsp+1B0h] [rbp-3D0h] BYREF
  int v150[2]; // [rsp+1B8h] [rbp-3C8h] BYREF
  PVOID v151; // [rsp+1C0h] [rbp-3C0h]
  void *v152; // [rsp+1C8h] [rbp-3B8h]
  LONGLONG *v153; // [rsp+1D0h] [rbp-3B0h]
  __int64 v154; // [rsp+1D8h] [rbp-3A8h]
  __int64 v155; // [rsp+1E0h] [rbp-3A0h]
  __int64 v156; // [rsp+1E8h] [rbp-398h] BYREF
  _WORD *v157; // [rsp+1F0h] [rbp-390h]
  _DWORD *v158; // [rsp+1F8h] [rbp-388h]
  __int64 v159; // [rsp+200h] [rbp-380h]
  int v160; // [rsp+208h] [rbp-378h] BYREF
  unsigned int v161; // [rsp+210h] [rbp-370h]
  __int64 v162; // [rsp+218h] [rbp-368h]
  _QWORD *v163; // [rsp+220h] [rbp-360h]
  __int64 v164; // [rsp+228h] [rbp-358h]
  _QWORD v165[3]; // [rsp+230h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+248h] [rbp-338h] BYREF
  _QWORD v167[28]; // [rsp+258h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+338h] [rbp-248h] BYREF
  _QWORD v169[14]; // [rsp+438h] [rbp-148h] BYREF
  _OWORD v170[2]; // [rsp+4A8h] [rbp-D8h] BYREF
  __int128 v171; // [rsp+4C8h] [rbp-B8h] BYREF
  __int64 v172; // [rsp+4D8h] [rbp-A8h] BYREF
  _QWORD v173[10]; // [rsp+4E8h] [rbp-98h] BYREF

  v10 = a1;
  Context1 = a1;
  v152 = a1;
  v142 = a2;
  memset(v169, 0, sizeof(v169));
  memset(Resource, 0, sizeof(Resource));
  memset(v167, 0, sizeof(v167));
  v140 = 0LL;
  P = 0LL;
  v157 = 0LL;
  v151 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (LONGLONG *)NtfsLarge0.QuadPart;
  Priority = 0;
  v154 = 0LL;
  v132 = 0;
  v155 = 0LL;
  v122 = 0;
  v119 = 0;
  v121 = 0;
  v123 = 0;
  v124 = 0;
  v120 = 0;
  v11 = 0;
  v127[0] = 0;
  v133 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !a4 )
  {
    if ( (v10[4] & 0x200) != 0 && (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    {
      v138 = (_DWORD *)MEMORY[0xFFFFF78000000320];
      if ( (dword_1C0095870 & 1) == 0 || (__int64)((unsigned int)dword_1C0095050 * (_QWORD)v138) > 300000000 )
        NtfsLockUnlockSystemFilePages((__int64)v10, a2, 0);
    }
    if ( *(_BYTE *)(a2 + 8401) )
      NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
  }
  if ( a3 )
  {
    v14 = a6;
    v16 = a4;
  }
  else
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    while ( 1 )
    {
      v13 = *(_DWORD *)(a2 + 572);
      if ( (v13 & 0x12) == 0 )
        break;
      v49 = *(_DWORD *)(a2 + 572) & 2;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( !a4 )
        return;
      v50 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
      if ( v50 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v50 >= 0xFFFFFFED
          || v50 == -1073741802
          || (unsigned int)(v50 + 2147483643) <= 1
          || v50 == -1073741608 )
        {
          v114 = Context1;
        }
        else
        {
          v114 = Context1;
          NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v50, 1443492LL);
        }
        NtfsRaiseStatusInternal((__int64)v114, v50, 0, 0, 1443492LL);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( v49 && (*(_DWORD *)(a2 + 572) & 4) != 0 )
        a7 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      goto LABEL_118;
    v14 = a6;
    if ( (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 824) && (v13 & 0x24) != 0 )
      goto LABEL_118;
    v10 = Context1;
    if ( (*((_DWORD *)Context1 + 4) & 0x200) != 0 )
    {
      v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7440), 0LL);
      if ( v15 )
      {
        if ( (*((_DWORD *)Context1 + 4) & 0x400) == 0 || v15 > MEMORY[0xFFFFF78000000320] )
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
    v16 = a4;
    if ( NtfsLWWaitLogThreshold && !a4 && (v10[4] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v127);
      v11 = 1;
      v128 = 1;
      if ( v127[0] >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        v126 = 0;
        v46 = *(_DWORD *)(a2 + 4892) + 1;
        *(_DWORD *)(a2 + 4892) = v46;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[4] & 0x100000) == 0 )
        {
          LODWORD(v118) = v46;
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v47 = (v10[4] & 0x40000000) != 0
           || (*(_DWORD *)(*((_QWORD *)v10 + 17) + 16LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168));
        v126 = v47;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
        if ( v47 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireSharedVcb((__int64)v10, a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
        v119 = 1;
        NtfsFlushLsnStreams((__int64)v10, a2, 0, 1u, &v119);
        if ( v119 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v119 = 0;
        }
        v48 = WPP_GLOBAL_Control;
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
        if ( v47 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireExclusiveVcb((__int64)v10, a2, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 280));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)v48, a2, 19);
          return;
        }
        v11 = v128;
      }
    }
    else
    {
      v11 = 0;
    }
    if ( a4 )
    {
      Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
      if ( Priority != 16 )
        v124 = 1;
    }
  }
  if ( a3 && v16 )
  {
    LODWORD(v137) = 1;
    v132 = 1;
    if ( (v14 & 4) != 0 )
    {
      v45 = 3;
      v132 = 3;
      if ( (v14 & 8) != 0 )
      {
        v45 = 11;
        v132 = 11;
      }
      if ( (dword_1C0095350 & 0x1000) != 0 )
        v132 = v45 | 4;
    }
  }
  else
  {
    LODWORD(v137) = 1;
  }
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v10 || (v10[4] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids, a2);
  }
  if ( v10 )
  {
    v18 = (_OWORD *)*((_QWORD *)v10 + 14);
    if ( v18 )
    {
      *(_OWORD *)&Resource[232] = *v18;
      ActivityIdThread = &Resource[232];
      v20 = &Resource[232];
LABEL_29:
      *(_QWORD *)&Resource[224] = ActivityIdThread;
      goto LABEL_30;
    }
  }
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v17);
  if ( !ActivityIdThread )
  {
    v20 = 0LL;
    goto LABEL_29;
  }
  *(_OWORD *)&Resource[232] = *ActivityIdThread;
  v20 = &Resource[232];
  *(_QWORD *)&Resource[224] = &Resource[232];
LABEL_30:
  v162 = IoSetActivityIdThread(v20);
  if ( (Microsoft_Windows_NtfsEnableBits & 0xC000) == 0 )
    goto LABEL_31;
  if ( !v11 )
    NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v127);
  if ( v16 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_31;
    v115 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_31;
    v115 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
  }
  LOWORD(v118) = v127[0];
  LOWORD(Timeout) = *((_WORD *)v10 + 192);
  McTemplateK0phh_EtwWriteTransfer(v21, v115, *(const GUID **)&Resource[224], a2, Timeout, (_DWORD)v118);
LABEL_31:
  v130 = 0;
  v22 = *(_QWORD *)(a2 + 40);
  if ( v22 )
  {
    NtfsAcquireResourceShared(v21, v22, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v98 = *(_QWORD *)(a2 + 1976);
    if ( v98 == a2 + 1976 )
      v159 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v159 = *(_QWORD *)(*(_QWORD *)(v98 - 24) + 280LL);
    v155 = v159;
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    v99 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v99 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v99 + 104) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v99 + 8));
  }
  else
  {
    v159 = v155;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  v121 = 1;
  if ( (v14 & 1) != 0 )
  {
    v156 = 0LL;
    RestartTableIndex = 0;
    memset(v170, 0, sizeof(v170));
    v171 = 0LL;
    v172 = 0LL;
    v165[0] = v170;
    v165[1] = 56LL;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1064);
    v156 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v171 + 8, &v172);
    LfsWrite(*(_QWORD *)(a2 + 232), 1, (int)v165, v96, (__int64)&RestartTableIndex, v156, v156, 0, v14 & 3, 0LL, &v156);
    NtfsFreeRestartTableIndex(a2 + 1064, RestartTableIndex);
    NtfsCommitCurrentTransaction((__int64)v10);
  }
  LastLsn = (LONGLONG *)LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v169[1] = LastLsn;
  v153 = LastLsn;
  v140 = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v24 = 0;
  v121 = 0;
  if ( a4 )
  {
    v88 = *(_DWORD *)(a2 + 4872) + 1;
    *(_DWORD *)(a2 + 4872) = v88;
    v89 = Context1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v88;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2,
        Timeout,
        v118);
      v89 = Context1;
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles((__int64)v89, a2, 7LL);
      v123 = 1;
    }
    else
    {
      v90 = 0;
      NtfsAcquireSharedVcb((__int64)v89, a2, 1);
      v120 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5376));
        v90 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v90 )
        KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      v63 = v119;
      v62 = (unsigned int *)Context1;
      v71 = a4;
      goto LABEL_335;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v63 = 1;
    v119 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1, -8192);
    v62 = (unsigned int *)Context1;
    if ( a5 )
    {
      NtfsFlushVolume(Context1, a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, (__int64)i) )
        NtfsFreeAttributeEntry(a2, (__int64)i);
    }
    else
    {
      NtfsFlushLsnStreams((__int64)Context1, a2, 1u, 0, &v119);
      v63 = v119;
    }
    *(_DWORD *)(a2 + 572) |= 4u;
    while ( 1 )
    {
      v91 = *(_QWORD **)(a2 + 4936);
      if ( v91 == (_QWORD *)(a2 + 4936) )
        break;
      v101 = *v91;
      v102 = (_QWORD *)v91[1];
      if ( *(_QWORD **)(*v91 + 8LL) != v91 || (_QWORD *)*v102 != v91 )
        __fastfail(3u);
      *v102 = v101;
      *(_QWORD *)(v101 + 8) = v102;
      ExFreePoolWithTag(v91, 0);
    }
    v92 = *(_DWORD *)(a2 + 4900);
    if ( v92 > 1 )
    {
      v93 = 1;
    }
    else
    {
      v92 = 1;
      v93 = 0;
    }
    InitializeNewTable(0x28u, 8u, v93, (__int64)v167);
    v94 = v167[26];
    v151 = (PVOID)v167[26];
    if ( v92 >= 2 )
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v167);
    else
      InitializeNewTable(0x28u, 5u, 0, (__int64)v167);
    v95 = v167[26];
    PoolWithTag = (PVOID)v167[26];
    ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
    *(_QWORD *)(a2 + 1040) = v94;
    v151 = 0LL;
    if ( v92 != *(_DWORD *)(a2 + 4900) )
      NtfsUpdateOatVersion(a2, v92);
    NtfsCommitCurrentTransaction((__int64)v62);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v121 = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
    *(_QWORD *)(a2 + 1272) = v95;
    PoolWithTag = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v24 = 0;
    v121 = 0;
    v169[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    v30 = QuadPart;
    goto LABEL_155;
  }
  Context2 = 0LL;
  *(_OWORD *)Object = 0LL;
  v146 = 0LL;
  v139 = 0LL;
  v131 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
  v121 = 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
  v158 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v87 = *((_QWORD *)FirstRestartTable + 1);
    if ( v87 )
    {
      if ( v87 < (__int64)LastLsn )
        LastLsn = (LONGLONG *)*((_QWORD *)FirstRestartTable + 1);
      v153 = LastLsn;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, (__int64)FirstRestartTable);
    v158 = FirstRestartTable;
  }
  if ( *(_DWORD *)(a2 + 1296) && *(_QWORD *)(a2 + 1288) < (__int64)LastLsn )
  {
    LastLsn = *(LONGLONG **)(a2 + 1288);
    v153 = LastLsn;
  }
  v140 = LastLsn;
  v26 = *(unsigned __int16 **)(a2 + 1272);
  if ( v26[2] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *v26 * (unsigned int)v26[1] + 24, 0x4C46744Eu);
    memmove(
      PoolWithTag,
      *(const void **)(a2 + 1272),
      **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24);
    HIDWORD(v169[7]) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v121 = 0;
  v27 = *(_DWORD *)(a2 + 4900);
  if ( v27 )
    v28 = 40;
  else
    v28 = 44;
  NtfsInitializeRestartTable(
    v28 + 8 * *(_DWORD *)(a2 + 404) - 8,
    *(_DWORD *)(a2 + 5408),
    v27 >= 2,
    0,
    (PERESOURCE)Resource);
  ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
  v122 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v119 = 1;
  if ( *(_DWORD *)(a2 + 4900) < 2u )
    v130 = NtfsCalculateNamedBytes(v29, a2);
  Object[0] = 0LL;
  *(_QWORD *)&v146 = 0LL;
  Context2 = (unsigned __int64)Resource;
  Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)&v146 + 1) = &v133;
  CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
  v30 = (LONGLONG *)Object[1];
  QuadPart = (LONGLONG *)Object[1];
  if ( (_BYTE)v146 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
    v119 = 0;
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
      Object[0] = 0LL;
    }
    v103 = Context1;
    NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
    v120 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v119 = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v103 || (v103[4] & 0x100000) == 0) )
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
      && (!v103 || (v103[4] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2);
    }
    Object[0] = 0LL;
    v146 = 0LL;
    Context2 = (unsigned __int64)Resource;
    Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
    NextRestartTable = NtfsGetFirstRestartTable((__int64)Resource);
    v106 = (__int64)NextRestartTable;
    v139 = NextRestartTable;
    while ( NextRestartTable )
    {
      v107 = (_DWORD)NextRestartTable - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v107 = (v107 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v107);
      NextRestartTable = NtfsGetNextRestartTable((__int64)Resource, v106);
      v106 = (__int64)NextRestartTable;
      v139 = NextRestartTable;
    }
    if ( *(_DWORD *)(a2 + 4900) < 2u )
      v130 = NtfsCalculateNamedBytes(v105, a2);
    CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
    v30 = (LONGLONG *)Object[1];
    QuadPart = (LONGLONG *)Object[1];
    if ( (_BYTE)v146 )
    {
      v108 = *(_DWORD *)(a2 + 4884) + 1;
      *(_DWORD *)(a2 + 4884) = v108;
      v109 = Context1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v108;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
          a2,
          Timeout,
          v118);
      }
      if ( Object[0] )
      {
        ObfDereferenceObject(Object[0]);
        Object[0] = 0LL;
      }
      v109[96] = 1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v109, 3221225864LL, 1444514LL);
      NtfsRaiseStatusInternal((__int64)v109, -1073741432, 0, 0, 1444514LL);
    }
    v31 = *(_DWORD *)(a2 + 4880) + 1;
    *(_DWORD *)(a2 + 4880) = v31;
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      v110 = 19;
LABEL_306:
      LODWORD(Timeout) = v31;
      WPP_SF_qD(
        *((_QWORD *)v32 + 3),
        v110,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a2,
        Timeout,
        v118);
    }
  }
  else
  {
    v31 = *(_DWORD *)(a2 + 4876) + 1;
    *(_DWORD *)(a2 + 4876) = v31;
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      v110 = 20;
      goto LABEL_306;
    }
  }
  *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
  if ( v30 != *(LONGLONG **)(a2 + 1328) )
  {
    if ( Object[0] )
      ObfDereferenceObject(Object[0]);
    if ( v30 != (LONGLONG *)0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1328) = v30;
    if ( v30 && (__int64)v30 < *(_QWORD *)(a2 + 1056) )
    {
      v30 = *(LONGLONG **)(a2 + 1056);
      QuadPart = v30;
    }
    v33 = NtfsGetFirstRestartTable((__int64)Resource);
    v139 = v33;
LABEL_57:
    while ( v33 )
    {
      if ( v33[2] )
      {
        v35 = *(unsigned __int16 **)(a2 + 1040);
        if ( (v35[3] & 1) != 0 )
          v36 = (__int64)v35 + (v33[1] - 1) * (unsigned int)*v35 + 24;
        else
          v36 = (__int64)v35 + (unsigned int)v33[1];
        *(_BYTE *)(v36 + 12) = 1;
        v33[1] = *(_DWORD *)(*(_QWORD *)(v36 + 32) + 16LL);
        v37 = *(_DWORD **)(*(_QWORD *)(v36 + 32) + 24LL);
        v138 = v37;
        v165[2] = v37;
        if ( v37 == *(_DWORD **)(a2 + 40) )
        {
          v79 = *(_QWORD *)(a2 + 1952);
          if ( *(_DWORD *)(a2 + 4900) )
            *((_QWORD *)v33 + 2) += v79;
          else
            *(_QWORD *)(v33 + 5) += v79;
        }
        v38 = (unsigned int)(v33[2] + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
        v33[3] = v38;
        if ( *(_DWORD *)(a2 + 4900) )
        {
          if ( *((_QWORD *)v33 + 3) < (__int64)v30 )
            *((_QWORD *)v33 + 3) = v30;
          v39 = *((__int64 *)v33 + 2) >> *(_DWORD *)(a2 + 488);
          *((_QWORD *)v33 + 2) = v39;
          v40 = v33 + 8;
        }
        else
        {
          v33[4] = 0;
          if ( *(_QWORD *)(v33 + 7) < (__int64)v30 )
            *(_QWORD *)(v33 + 7) = v30;
          v39 = *(__int64 *)(v33 + 5) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v33 + 5) = v39;
          v40 = v33 + 9;
        }
        v163 = v40;
        v161 = v38;
        v164 = v39;
        *(_QWORD *)v149 = 0LL;
        *(_QWORD *)v150 = 0LL;
        v141 = 0;
        while ( v38 )
        {
          v41 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  (__int64)(v37 + 96),
                  v39,
                  (LONGLONG *)v150,
                  (LONGLONG *)v149,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v41 || (v42 = *(_QWORD *)v150, *(_QWORD *)v150 == -1LL) )
          {
            v42 = 0LL;
            *(_QWORD *)v150 = 0LL;
            v43 = v38;
            *(_QWORD *)v149 = v38;
            v41 = 0;
          }
          else
          {
            v43 = *(_QWORD *)v149;
          }
          if ( v43 > v38 )
            v43 = v38;
          *(_QWORD *)v149 = v43;
          for ( j = 0; ; ++j )
          {
            v141 = j;
            if ( j >= (unsigned int)v43 )
              break;
            *v40++ = v42;
            v163 = v40;
            if ( v41 )
              *(_QWORD *)v150 = ++v42;
          }
          v39 += v43;
          v164 = v39;
          v38 -= v43;
          v161 = v38;
          v37 = v138;
        }
      }
      else
      {
        v111 = (_DWORD)v33 - (_DWORD)v34;
        if ( (v34[3] & 1) != 0 )
          v111 = (v111 - 24) / *v34 + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v111);
      }
      v138 = v33;
      v34 = *(unsigned __int16 **)&Resource[208];
      v73 = (unsigned __int16)**(_WORD **)&Resource[208];
      v74 = (_DWORD *)((char *)v33 + v73);
      v33 = v74;
      v138 = v74;
      v75 = v74;
      while ( (int)v74 - *(_DWORD *)&Resource[208] < (unsigned int)v73
                                                   * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                   + 24 )
      {
        if ( *v33 == -1 )
        {
          v139 = v33;
          goto LABEL_57;
        }
        v33 = (_DWORD *)((char *)v75 + v73);
        v138 = (_DWORD *)((char *)v75 + v73);
        LODWORD(v74) = v73 + (_DWORD)v75;
        v75 = (_DWORD *)((char *)v75 + v73);
      }
      v33 = 0LL;
      v139 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && v169[1] == *(_QWORD *)(a2 + 1304) && !v34[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
      v76 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) == 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v76 )
      {
        if ( (PLONGLONG)v169[1] == v140 )
        {
          memset(v173, 0, sizeof(v173));
          v160 = 80;
          LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v173, &v160);
          v77 = v173[5];
          if ( v173[6] < v173[5]
            && (*(_DWORD *)(a2 + 4) & 0x20) == 0
            && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
          {
            LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v77);
            v140 = (PLONGLONG)((char *)v140 + 1);
          }
        }
        if ( !v119 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v119 = 1;
        }
        v78 = *(_QWORD *)(a2 + 1040);
        if ( !*(_WORD *)(v78 + 4) && *(_WORD *)(v78 + 2) > 0x10u )
        {
          InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4900) >= 2u, (__int64)v167);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
          *(_QWORD *)(a2 + 1040) = v167[26];
          if ( *(_QWORD *)(a2 + 4928) != a2 + 832 )
          {
            InitializeNewTable(0x2Cu, 8u, 0, (__int64)v167);
            ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
            *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v167[26];
          }
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 832));
        v63 = 0;
        v119 = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
        v24 = 1;
        v121 = 1;
        if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
        {
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
          {
            if ( *(_DWORD *)(a2 + 4900) >= 2u )
            {
              v97 = 48;
            }
            else
            {
              LOWORD(v137) = 0;
              v97 = 40;
            }
            InitializeNewTable(v97, 5u, (unsigned __int16)v137, (__int64)v167);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v167[26];
          }
        }
        goto LABEL_188;
      }
    }
    *(_DWORD *)(a2 + 572) &= ~0x20u;
    v51 = v130;
    if ( v130 )
    {
      v130 += 4;
      v52 = v51 + 4;
      v53 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v51 + 4), 0x4C46744Eu);
      P = v53;
      memset(v53, 0, v52);
      v157 = v53;
    }
    else
    {
      v53 = v157;
    }
    v54 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_124:
    while ( v54 )
    {
      v55 = 0;
      v129 = 0;
      if ( !*((_BYTE *)v54 + 12) && !*(_QWORD *)(*((_QWORD *)v54 + 4) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, (__int64)v54);
        v55 = 1;
        v129 = 1;
      }
      if ( *(_DWORD *)(a2 + 4900) < 2u && !v55 )
      {
        v56 = *((_QWORD *)v54 + 4);
        if ( *(_WORD *)(v56 + 32) )
        {
          *v53 = *(_WORD *)(v56 + 16);
          v53[1] = *(_WORD *)(*((_QWORD *)v54 + 4) + 32LL);
          memmove(
            v53 + 2,
            *(const void **)(*((_QWORD *)v54 + 4) + 40LL),
            *(unsigned __int16 *)(*((_QWORD *)v54 + 4) + 32LL));
          v53[((unsigned __int64)(unsigned __int16)v53[1] >> 1) + 2] = 0;
          v53 = (_WORD *)((char *)v53 + (unsigned __int16)v53[1] + 6);
          v157 = v53;
        }
      }
      v137 = v54;
      v57 = *(unsigned __int16 **)(a2 + 1040);
      v58 = *v57;
      v54 = (_DWORD *)((char *)v54 + v58);
      v59 = v54;
      v137 = v54;
      for ( k = (int)v54; k - (int)v57 < (unsigned __int16)v58 * (unsigned int)v57[1] + 24; k = (int)v54 )
      {
        if ( *v59 == -1 )
          goto LABEL_124;
        v54 = (_DWORD *)((char *)v54 + v58);
        v59 = v54;
        v137 = v54;
      }
      v54 = 0LL;
    }
    if ( P )
      *(_DWORD *)v53 = 0;
    if ( *(_DWORD *)(a2 + 4900) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v63 = 0;
      v119 = 0;
      v62 = (unsigned int *)Context1;
    }
    else
    {
      v61 = *(__int64 **)(*(_QWORD *)(a2 + 4928) + 208LL);
      v62 = (unsigned int *)Context1;
      if ( *((_WORD *)v61 + 2) )
      {
        v169[2] = NtfsWriteLog(
                    (__int64)Context1,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    29,
                    v61,
                    *(unsigned __int16 *)v61 * (unsigned int)*((unsigned __int16 *)v61 + 1) + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        LODWORD(v169[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 2LL)
                         + 24;
        v131 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v63 = 0;
      v119 = 0;
      v64 = v130;
      if ( v130 )
      {
        v169[3] = NtfsWriteLog((__int64)v62, *(_QWORD *)(a2 + 48), 0LL, 30, (__int64 *)P, v130, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
        HIDWORD(v169[6]) = v64;
        v131 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v169[4] = NtfsWriteLog(
                  (__int64)v62,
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
      LODWORD(v169[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v131 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v121 = 1;
    *(_DWORD *)(a2 + 572) &= ~4u;
    if ( PoolWithTag )
    {
      v169[5] = NtfsWriteLog(
                  (__int64)v62,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  32,
                  (__int64 *)PoolWithTag,
                  SHIDWORD(v169[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      v65 = 1;
      v131 = 1;
    }
    else
    {
      v65 = v131;
    }
    v66 = *(unsigned __int16 **)(a2 + 1272);
    if ( v66[2] <= v65 )
    {
      v67 = v62[6];
      if ( (_DWORD)v67 )
      {
        v68 = (v66[3] & 1) != 0 ? (__int64)v66 + ((_DWORD)v67 - 1) * (unsigned int)*v66 + 24 : (__int64)v66 + v67;
        v158 = (_DWORD *)v68;
        v69 = *(_DWORD *)(v68 + 32) + 2;
        v70 = *(_DWORD *)(v68 + 36) + 8304;
      }
      else
      {
        v69 = 2;
        v70 = 8304;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v69, v70);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 572) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v24 = 0;
    v121 = 0;
LABEL_155:
    if ( v30 )
    {
      if ( (__int64)v30 < (__int64)LastLsn )
        LastLsn = v30;
      v153 = LastLsn;
    }
    v169[0] = *(unsigned int *)(a2 + 4900);
    v169[9] = *(_QWORD *)(a2 + 1320);
    v169[10] = *(unsigned int *)(a2 + 356);
    v169[11] = *(_QWORD *)(a2 + 1944);
    v169[12] = *(_QWORD *)(a2 + 1952);
    v154 = *(_QWORD *)(a2 + 40);
    if ( v154 )
    {
      v72 = v159;
      *(_QWORD *)(a2 + 1936) = v159;
      v169[8] = v72;
    }
    *(_QWORD *)(a2 + 824) = LastLsn;
    *(_QWORD *)(a2 + 1056) = LastLsn;
    v169[13] = LastLsn;
    LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 0x70u, (__int64)v169, v132, (_QWORD *)(a2 + 824));
    if ( (v62[4] & 0x200) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)(a2 + 7440), qword_1C0095720);
      v24 = v121;
      v63 = v119;
    }
    v71 = a4;
    if ( a4 )
    {
      *(_DWORD *)(a2 + 4864) = *(_DWORD *)(a2 + 4860);
      *(_DWORD *)(a2 + 4868) = 0;
      *(_QWORD *)(a2 + 1336) = 0LL;
      *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
      *(_DWORD *)(a2 + 5408) = 32;
    }
    *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    goto LABEL_335;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  v63 = 0;
  v119 = 0;
  if ( !Object[0] )
  {
LABEL_188:
    v62 = (unsigned int *)Context1;
    v71 = 0;
    goto LABEL_335;
  }
  IoStatus = 0LL;
  FileOffset.QuadPart = 0LL;
  v80 = *((_QWORD *)Object[0] + 3);
  v81 = *(unsigned __int16 **)(Context2 + 208);
  if ( (v81[3] & 1) != 0 )
    v82 = (__int64)v81 + (DWORD2(Context2) - 1) * (unsigned int)*v81 + 24;
  else
    v82 = (__int64)v81 + DWORD2(Context2);
  v139 = (_DWORD *)v82;
  if ( *(_DWORD *)(a2 + 4900) )
    v83 = *(LARGE_INTEGER *)(v82 + 16);
  else
    v83 = *(LARGE_INTEGER *)(v82 + 20);
  FileOffset = v83;
  v84 = *(_DWORD *)(v82 + 8);
  if ( v80 == *(_QWORD *)(a2 + 40) )
    FileOffset.QuadPart = v83.QuadPart + *(_QWORD *)(a2 + 1952);
  v85 = *(_DWORD *)(a2 + 4896) + 1;
  *(_DWORD *)(a2 + 4896) = v85;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    LODWORD(Timeout) = v85;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
      a2,
      Timeout);
  }
  v86 = NtfsAcquireScbForLazyWrite(v80, 1u);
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
      *(_QWORD *)(*(_QWORD *)(v80 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v80 + 272) + 16LL), &FileOffset, v84, &IoStatus);
  v62 = (unsigned int *)Context1;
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
  if ( v86 )
    NtfsReleaseScbFromLazyWrite(v80);
  ObfDereferenceObject(Object[0]);
  v71 = 0;
LABEL_335:
  if ( v122 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v63 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( v24 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v112 = v151;
  if ( v151 )
    ExFreePoolWithTag(v151, 0);
  if ( v62[6] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a2 + 1064, v62[6]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v62[6] = 0;
  }
  if ( v123 )
    NtfsReleaseAllFiles((__int64)v62, a2, 6);
  if ( v120 )
  {
    if ( v71 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    }
    NtfsReleaseVcb((__int64)v62, a2);
    v120 = 0;
  }
  if ( !a3 && (!v154 || v71) )
    NtfsReleaseCheckpointSynchronization((__int64)v112, a2, 19);
  if ( v124 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( v71 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_359;
    v116 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_359;
    v116 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
  }
  LODWORD(Timeout) = v133;
  McTemplateK0pq_EtwWriteTransfer((__int64)v112, v116, *(const GUID **)&Resource[224], a2, Timeout);
LABEL_359:
  IoClearActivityIdThread(v162);
  if ( a3 )
    goto LABEL_364;
  if ( !v120 )
    v120 = NtfsAcquireSharedVcb((__int64)v62, a2, 0);
  if ( v120 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_364:
    v113 = IoSetActivityIdThread(*(_QWORD *)&Resource[224]);
    NtfsFreeRecentlyDeallocated((__int64)v62, a2, &v140, 0);
    IoClearActivityIdThread(v113);
  }
  if ( v120 )
  {
    NtfsReleaseVcb((__int64)v62, a2);
    v120 = 0;
  }
  if ( !v71 && v154 && !a3 )
    NtfsTrimUsnJournal((__int64)v62, *(_QWORD *)(a2 + 40), 0, 0LL);
}
