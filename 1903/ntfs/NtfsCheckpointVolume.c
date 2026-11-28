/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00C5C8C
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C0048E74 (NtfsPurgeLogFile.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0159830 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C020CEB0 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0228598 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsCalculateNamedBytes @ 0x1C00062D8 (NtfsCalculateNamedBytes.c)
 *     InitializeNewTable @ 0x1C00068B8 (InitializeNewTable.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013B34 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsQueryLogFileUsage @ 0x1C001DC50 (NtfsQueryLogFileUsage.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024380 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 *     NtfsFlushDiskCache @ 0x1C0025290 (NtfsFlushDiskCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0025E60 (NtfsReleaseCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     McTemplateK0phh @ 0x1C0048858 (McTemplateK0phh.c)
 *     WPP_SF_qdd @ 0x1C0048F90 (WPP_SF_qdd.c)
 *     NtfsGetNextRestartTable @ 0x1C00C8020 (NtfsGetNextRestartTable.c)
 *     LookupLcns @ 0x1C00C8060 (LookupLcns.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C8158 (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsInitializeRestartTable @ 0x1C00C9224 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00C92C0 (NtfsFreeRestartTable.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00EB3A0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00EC480 (LfsQueryLastLsn.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     LfsWriteRestartArea @ 0x1C012159C (LfsWriteRestartArea.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0127B80 (NtfsAcquireScbForLazyWrite.c)
 *     LfsQueryLogFileInformation @ 0x1C0129F54 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C012B044 (LfsSetDurableLsn.c)
 *     LfsResetUndoTotal @ 0x1C013BCA0 (LfsResetUndoTotal.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0141A30 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C014EE00 (NtfsFlushLsnStreams.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01559AC (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C01595D0 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C017E078 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(
        unsigned int *Context1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        __int64 a7)
{
  char v7; // r14
  char v11; // di
  DWORD LowPart; // eax
  int v14; // esi
  signed __int64 v15; // rax
  PDEVICE_OBJECT v16; // rcx
  __int128 *v17; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  __int64 LastLsn; // rdi
  __int64 v24; // r8
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v26; // rax
  char v27; // si
  struct _ERESOURCE *v28; // r14
  LARGE_INTEGER v29; // rbx
  int v30; // r8d
  PDEVICE_OBJECT v31; // rcx
  __int64 v32; // rsi
  unsigned __int16 *v33; // r8
  __int64 v34; // rdx
  int v35; // r9d
  struct _ERESOURCE *v36; // rdi
  char v37; // bl
  int v38; // r9d
  int v39; // eax
  unsigned int v40; // esi
  _WORD *v41; // r14
  __int64 j; // rsi
  char v43; // al
  __int64 v44; // rax
  unsigned __int16 *v45; // rdx
  int v46; // r14d
  unsigned __int16 *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  char v52; // di
  __int64 v53; // rax
  __int16 v54; // si
  bool v55; // al
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rbx
  unsigned __int16 *v59; // rdx
  __int64 v60; // rcx
  LARGE_INTEGER v61; // rdx
  ULONG v62; // edi
  int v63; // r8d
  char v64; // si
  __int64 v65; // rcx
  int v66; // r9d
  char v67; // r14
  int v68; // r8d
  _QWORD *v69; // rcx
  unsigned int v70; // ebx
  __int64 v71; // rsi
  __int64 v72; // r14
  __int64 v73; // r8
  __int64 NextRestartTable; // rbx
  unsigned int v75; // eax
  int v76; // r8d
  unsigned __int16 v77; // r8
  unsigned int v78; // ecx
  __int64 i; // rbx
  __int64 v80; // rdx
  _QWORD *v81; // rax
  unsigned __int16 v82; // dx
  unsigned int v83; // eax
  struct _ERESOURCE *v84; // rbx
  char v85; // bl
  __int64 v86; // rbx
  int v87; // ecx
  int v88; // esi
  NTSTATUS v89; // r14d
  const EVENT_DESCRIPTOR *v90; // rdx
  const EVENT_DESCRIPTOR *v91; // rdx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-498h]
  __int64 v93; // [rsp+A0h] [rbp-490h]
  char v94; // [rsp+E8h] [rbp-448h] BYREF
  char v95; // [rsp+E9h] [rbp-447h]
  char v96; // [rsp+EAh] [rbp-446h]
  char v97; // [rsp+EBh] [rbp-445h]
  char v98; // [rsp+ECh] [rbp-444h]
  char v99; // [rsp+EDh] [rbp-443h]
  char v100; // [rsp+EEh] [rbp-442h]
  _WORD v101[2]; // [rsp+F0h] [rbp-440h] BYREF
  char v102; // [rsp+F4h] [rbp-43Ch]
  char v103; // [rsp+F5h] [rbp-43Bh]
  int v104; // [rsp+F8h] [rbp-438h]
  unsigned int v105; // [rsp+FCh] [rbp-434h]
  int v106; // [rsp+100h] [rbp-430h] BYREF
  unsigned int v107; // [rsp+104h] [rbp-42Ch]
  DWORD v108; // [rsp+10Ch] [rbp-424h]
  PVOID PoolWithTag; // [rsp+110h] [rbp-420h]
  __int64 v110; // [rsp+118h] [rbp-418h] BYREF
  unsigned int RestartTableIndex; // [rsp+120h] [rbp-410h] BYREF
  KPRIORITY Priority; // [rsp+124h] [rbp-40Ch]
  PVOID P; // [rsp+128h] [rbp-408h]
  __int64 v114; // [rsp+130h] [rbp-400h]
  LARGE_INTEGER FileOffset; // [rsp+138h] [rbp-3F8h] BYREF
  __int64 v116; // [rsp+140h] [rbp-3F0h]
  LARGE_INTEGER v117; // [rsp+148h] [rbp-3E8h]
  __int64 v118; // [rsp+150h] [rbp-3E0h]
  PVOID v119; // [rsp+158h] [rbp-3D8h]
  unsigned int *v120; // [rsp+160h] [rbp-3D0h]
  _QWORD Context2[6]; // [rsp+168h] [rbp-3C8h] BYREF
  int v122; // [rsp+198h] [rbp-398h] BYREF
  __int64 v123; // [rsp+1A0h] [rbp-390h] BYREF
  _WORD *v124; // [rsp+1A8h] [rbp-388h]
  __int64 v125; // [rsp+1B0h] [rbp-380h]
  __int64 v126; // [rsp+1B8h] [rbp-378h]
  __int64 v127; // [rsp+1C0h] [rbp-370h]
  __int64 v128; // [rsp+1C8h] [rbp-368h]
  _QWORD v129[3]; // [rsp+1D0h] [rbp-360h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1E8h] [rbp-348h] BYREF
  __int64 v131; // [rsp+1F8h] [rbp-338h]
  __int64 v132; // [rsp+200h] [rbp-330h]
  _BYTE Resource[224]; // [rsp+208h] [rbp-328h] BYREF
  _QWORD v134[28]; // [rsp+2E8h] [rbp-248h] BYREF
  const GUID *v135; // [rsp+3C8h] [rbp-168h]
  __int128 v136; // [rsp+3D0h] [rbp-160h] BYREF
  _QWORD v137[14]; // [rsp+3E8h] [rbp-148h] BYREF
  _BYTE v138[64]; // [rsp+458h] [rbp-D8h] BYREF
  _QWORD v139[10]; // [rsp+498h] [rbp-98h] BYREF

  v7 = a4;
  v120 = Context1;
  v114 = a2;
  memset(v137, 0, sizeof(v137));
  v11 = 0;
  memset(Resource, 0, sizeof(Resource));
  memset(v134, 0, sizeof(v134));
  v110 = 0LL;
  P = 0LL;
  v124 = 0LL;
  v119 = 0LL;
  PoolWithTag = 0LL;
  LowPart = NtfsLarge0.LowPart;
  v117 = NtfsLarge0;
  v116 = 0LL;
  v107 = 0;
  v98 = 0;
  v94 = 0;
  v95 = 0;
  v99 = 0;
  LOBYTE(LowPart) = 0;
  v108 = LowPart;
  v100 = 0;
  v96 = 0;
  v97 = 0;
  v101[0] = 0;
  v106 = 0;
  v135 = 0LL;
  v136 = 0uLL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !v7 && *(_BYTE *)(a2 + 8281) )
    NtfsFspCloseInternal(0, a2, 0, 0, 0);
  if ( !a3 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
    while ( 1 )
    {
      v14 = *(_DWORD *)(a2 + 564);
      if ( (v14 & 0x12) == 0 )
        break;
      v88 = *(_DWORD *)(a2 + 564) & 2;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
      if ( !v7 )
        return;
      v89 = KeWaitForSingleObject((PVOID)(a2 + 624), Executive, 0, 0, 0LL);
      if ( v89 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v89, 1443468LL);
        NtfsRaiseStatusInternal((__int64)Context1, v89, 0, 0, 1443468LL);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
      v7 = a4;
      if ( v88 && (*(_DWORD *)(a2 + 564) & 4) != 0 )
        a7 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0
      || (a6 & 0xC) == 0 && v7 && a7 != *(_QWORD *)(a2 + 816) && (v14 & 0x24) != 0 )
    {
      goto LABEL_93;
    }
    if ( (Context1[3] & 0x200) != 0 )
    {
      v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7320), 0LL);
      v129[2] = v15;
      v132 = MEMORY[0xFFFFF78000000320];
      if ( v15 )
      {
        if ( (Context1[3] & 0x400) == 0 || v15 > MEMORY[0xFFFFF78000000320] )
        {
LABEL_93:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
          return;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (Context1[3] & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
          a2);
      }
    }
    *(_DWORD *)(a2 + 564) |= 0x12u;
    *(_QWORD *)(a2 + 5328) = KeGetCurrentThread();
    KeClearEvent((PRKEVENT)(a2 + 624));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
    if ( NtfsLWWaitLogThreshold && !v7 && (Context1[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v101);
      v11 = 1;
      v97 = 1;
      if ( v101[0] < (unsigned int)NtfsLWWaitLogThreshold )
        goto LABEL_19;
      v35 = *(_DWORD *)(a2 + 4820) + 1;
      *(_DWORD *)(a2 + 4820) = v35;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (Context1[3] & 0x100000) == 0 )
      {
        LODWORD(v93) = v35;
        WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (Context1[3] & 0x40000000) != 0
        || (*(_DWORD *)(*((_QWORD *)Context1 + 17) + 12LL) & 0x40000000) != 0
        || (v36 = (struct _ERESOURCE *)(a2 + 2160), ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160))) )
      {
        v36 = (struct _ERESOURCE *)(a2 + 2160);
        v37 = 1;
      }
      else
      {
        v37 = 0;
      }
      v102 = v37;
      _InterlockedAdd((volatile signed __int32 *)(a2 + 280), 1u);
      if ( v37 )
      {
        ExReleaseResourceLite(v36);
        NtfsAcquireSharedVcb(Context1, a2, 0LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
      v94 = 1;
      LOBYTE(v38) = 1;
      NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v38, (__int64)&v94);
      if ( v94 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 824));
        v94 = 0;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (Context1[3] & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
          a2);
      }
      if ( v37 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
        NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 280));
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
        return;
      }
    }
    v11 = v97;
LABEL_19:
    if ( v7 )
    {
      Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
      v87 = (unsigned __int8)v108;
      if ( Priority != 16 )
        v87 = 1;
      v108 = v87;
      v100 = v87;
    }
  }
  memset(v137, 0, sizeof(v137));
  memset(Resource, 0, sizeof(Resource));
  if ( a3 )
  {
    if ( v7 )
    {
      v107 = 1;
      if ( (a6 & 4) != 0 )
      {
        v107 = a6 & 8 | 3;
        if ( (dword_1C008F250 & 0x1000) != 0 )
          v107 = a6 & 8 | 7;
      }
    }
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (Context1[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids, a2);
  }
  if ( Context1 && (v17 = (__int128 *)*((_QWORD *)Context1 + 14)) != 0LL )
  {
    v136 = *v17;
    v135 = (const GUID *)&v136;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v16);
    if ( ActivityIdThread )
    {
      v136 = *ActivityIdThread;
      v135 = (const GUID *)&v136;
    }
    else
    {
      v135 = 0LL;
    }
  }
  v128 = ((__int64 (*)(void))IoSetActivityIdThread)();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x3000) != 0 )
  {
    if ( !v11 )
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v101);
    if ( v7 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
        goto LABEL_28;
      v90 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
        goto LABEL_28;
      v90 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    LOWORD(v93) = v101[0];
    LOWORD(Timeout) = *((_WORD *)Context1 + 192);
    McTemplateK0phh((struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context, v90, v135, a2, Timeout, v93);
  }
LABEL_28:
  v104 = 0;
  v19 = *(_QWORD *)(a2 + 40);
  if ( v19 )
  {
    NtfsAcquireResourceShared((__int64)Context1, v19, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1984));
    v20 = *(_QWORD *)(a2 + 1968);
    if ( v20 == a2 + 1968 )
      v127 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v127 = *(_QWORD *)(*(_QWORD *)(v20 - 24) + 280LL);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1984));
    v21 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v21 == 1794 )
      v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
    else
      v22 = *(struct _ERESOURCE **)(v21 + 8);
    ExReleaseResourceLite(v22);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1160), 1u);
  v95 = 1;
  if ( (a6 & 1) != 0 )
  {
    v123 = 0LL;
    memset(v138, 0, 0x38uLL);
    v129[0] = v138;
    v129[1] = 56LL;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1056);
    v123 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), &v138[40], &v138[48]);
    LfsWrite(
      *(_QWORD *)(a2 + 232),
      1,
      (unsigned int)v129,
      1,
      (__int64)&RestartTableIndex,
      v123,
      v123,
      0,
      a6 & 3,
      0LL,
      (__int64)&v123);
    NtfsFreeRestartTableIndex(a2 + 1056, RestartTableIndex);
    NtfsCommitCurrentTransaction(Context1);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v137[1] = LastLsn;
  v126 = LastLsn;
  v110 = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1160));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
  v95 = 0;
  if ( a4 )
  {
    v66 = *(_DWORD *)(a2 + 4800) + 1;
    *(_DWORD *)(a2 + 4800) = v66;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v66;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a2,
        Timeout,
        v93);
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(Context1, a2, 7LL);
      v99 = 1;
    }
    else
    {
      v67 = 0;
      LOBYTE(v24) = 1;
      NtfsAcquireSharedVcb(Context1, a2, v24);
      v96 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
      *(_BYTE *)(a2 + 1273) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1264) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5304));
        v67 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
      if ( v67 )
        KeWaitForSingleObject((PVOID)(a2 + 5304), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
      v94 = 1;
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
      if ( a5 )
      {
        NtfsFlushVolume(Context1, a2, 1LL);
        for ( i = NtfsGetFirstRestartTable(a2 + 824); i; i = NtfsGetNextRestartTable(a2 + 824, i) )
          NtfsFreeAttributeEntry(a2, i);
      }
      else
      {
        LOBYTE(v68) = 1;
        NtfsFlushLsnStreams((_DWORD)Context1, a2, v68, 0, (__int64)&v94);
      }
      *(_DWORD *)(a2 + 564) |= 4u;
      while ( 1 )
      {
        v69 = *(_QWORD **)(a2 + 4864);
        if ( v69 == (_QWORD *)(a2 + 4864) )
          break;
        v80 = *v69;
        v81 = (_QWORD *)v69[1];
        if ( *(_QWORD **)(*v69 + 8LL) != v69 || (_QWORD *)*v81 != v69 )
          __fastfail(3u);
        *v81 = v80;
        *(_QWORD *)(v80 + 8) = v81;
        ExFreePoolWithTag(v69, 0);
      }
      v70 = 1;
      if ( *(_DWORD *)(a2 + 4828) > 1u )
        v70 = *(_DWORD *)(a2 + 4828);
      InitializeNewTable(0x28u, 8u, v70 >= 2, (__int64)v134);
      v71 = v134[26];
      v119 = (PVOID)v134[26];
      if ( v70 >= 2 )
        InitializeNewTable(0x30u, 5u, 1u, (__int64)v134);
      else
        InitializeNewTable(0x28u, 5u, 0, (__int64)v134);
      v72 = v134[26];
      PoolWithTag = (PVOID)v134[26];
      ExFreePoolWithTag(*(PVOID *)(a2 + 1032), 0);
      *(_QWORD *)(a2 + 1032) = v71;
      v119 = 0LL;
      if ( v70 != *(_DWORD *)(a2 + 4828) )
        NtfsUpdateOatVersion(a2, v70);
      NtfsCommitCurrentTransaction(Context1);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1160), 1u);
      v95 = 1;
      ExFreePoolWithTag(*(PVOID *)(a2 + 1264), 0);
      *(_QWORD *)(a2 + 1264) = v72;
      PoolWithTag = 0LL;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1160));
      ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
      v95 = 0;
      v137[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
      v29 = v117;
      goto LABEL_125;
    }
    v52 = a4;
LABEL_136:
    v27 = v95;
    goto LABEL_295;
  }
  memset(Context2, 0, sizeof(Context2));
  v105 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1056), 1u);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1160), 1u);
  v95 = 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1056);
  v125 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v65 = *(_QWORD *)(FirstRestartTable + 8);
    if ( v65 )
    {
      if ( v65 < LastLsn )
        LastLsn = *(_QWORD *)(FirstRestartTable + 8);
      v126 = LastLsn;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 1056, FirstRestartTable);
    v125 = FirstRestartTable;
  }
  if ( *(_DWORD *)(a2 + 1288) )
  {
    if ( *(_QWORD *)(a2 + 1280) < LastLsn )
      LastLsn = *(_QWORD *)(a2 + 1280);
    v126 = LastLsn;
  }
  v110 = LastLsn;
  v26 = *(unsigned __int16 **)(a2 + 1264);
  if ( v26[2] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v26 * (unsigned int)v26[1] + 24, 0x4C46744Eu);
    memmove(
      PoolWithTag,
      *(const void **)(a2 + 1264),
      **(unsigned __int16 **)(a2 + 1264) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1264) + 2LL) + 24);
    HIDWORD(v137[7]) = **(unsigned __int16 **)(a2 + 1264) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1264) + 2LL) + 24;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 1160));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
  v27 = 0;
  v95 = 0;
  NtfsInitializeRestartTable(
    (*(_DWORD *)(a2 + 4828) != 0 ? 40 : 44) + 8 * *(_DWORD *)(a2 + 404) - 8,
    *(_DWORD *)(a2 + 5336),
    *(_DWORD *)(a2 + 4828) >= 2u,
    0,
    (PERESOURCE)Resource);
  ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
  v98 = 1;
  v28 = (struct _ERESOURCE *)(a2 + 824);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
  v94 = 1;
  if ( *(_DWORD *)(a2 + 4828) < 2u )
  {
    v104 = NtfsCalculateNamedBytes((__int64)Context1, a2);
    v28 = (struct _ERESOURCE *)(a2 + 824);
  }
  memset(Context2, 0, sizeof(Context2));
  Context2[0] = Resource;
  Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
  Context2[5] = &v106;
  CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, Context2);
  v29 = (LARGE_INTEGER)Context2[3];
  v117 = (LARGE_INTEGER)Context2[3];
  if ( LOBYTE(Context2[4]) )
  {
    ExReleaseResourceLite(v28);
    v94 = 0;
    if ( Context2[2] )
    {
      ObfDereferenceObject((PVOID)Context2[2]);
      Context2[2] = 0LL;
    }
    LOBYTE(v73) = 1;
    NtfsAcquireSharedVcb(Context1, a2, v73);
    v96 = 1;
    ExAcquireResourceExclusiveLite(v28, 1u);
    v94 = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a2);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a2);
    }
    memset(Context2, 0, sizeof(Context2));
    Context2[0] = Resource;
    Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
    NextRestartTable = NtfsGetFirstRestartTable(Resource);
    v118 = NextRestartTable;
    while ( NextRestartTable )
    {
      v75 = NextRestartTable - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v75 = (v75 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v75);
      NextRestartTable = NtfsGetNextRestartTable(Resource, NextRestartTable);
      v118 = NextRestartTable;
    }
    if ( *(_DWORD *)(a2 + 4828) < 2u )
      v104 = NtfsCalculateNamedBytes((__int64)Context1, a2);
    CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, Context2);
    v29 = (LARGE_INTEGER)Context2[3];
    v117 = (LARGE_INTEGER)Context2[3];
    if ( LOBYTE(Context2[4]) )
    {
      v76 = *(_DWORD *)(a2 + 4812) + 1;
      *(_DWORD *)(a2 + 4812) = v76;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (Context1[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v76;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
          a2,
          Timeout,
          v93);
      }
      if ( Context2[2] )
      {
        ObfDereferenceObject((PVOID)Context2[2]);
        Context2[2] = 0LL;
      }
      Context1[96] = 1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225864LL, 1444486LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1444486LL);
    }
    v30 = *(_DWORD *)(a2 + 4808) + 1;
    *(_DWORD *)(a2 + 4808) = v30;
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      v82 = 19;
LABEL_265:
      LODWORD(Timeout) = v30;
      WPP_SF_qD(*((_QWORD *)v31 + 3), v82, (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids, a2, Timeout, v93);
    }
  }
  else
  {
    v30 = *(_DWORD *)(a2 + 4804) + 1;
    *(_DWORD *)(a2 + 4804) = v30;
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      v82 = 20;
      goto LABEL_265;
    }
  }
  *(_DWORD *)(a2 + 5336) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
  if ( v29.QuadPart == *(_QWORD *)(a2 + 1320) )
  {
    if ( v94 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 824));
      v94 = 0;
    }
    if ( !Context2[2] )
    {
      v52 = 0;
      goto LABEL_295;
    }
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    FileOffset.QuadPart = 0LL;
    v58 = *(_QWORD *)(Context2[2] + 24LL);
    v59 = *(unsigned __int16 **)(Context2[0] + 208LL);
    if ( (v59[3] & 1) != 0 )
      v60 = (__int64)v59 + (LODWORD(Context2[1]) - 1) * (unsigned int)*v59 + 24;
    else
      v60 = (__int64)v59 + LODWORD(Context2[1]);
    v118 = v60;
    if ( *(_DWORD *)(a2 + 4828) )
      v61 = *(LARGE_INTEGER *)(v60 + 16);
    else
      v61 = *(LARGE_INTEGER *)(v60 + 20);
    FileOffset = v61;
    v62 = *(_DWORD *)(v60 + 8);
    if ( v58 == *(_QWORD *)(a2 + 40) )
      FileOffset.QuadPart = v61.QuadPart + *(_QWORD *)(a2 + 1944);
    v63 = *(_DWORD *)(a2 + 4824) + 1;
    *(_DWORD *)(a2 + 4824) = v63;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v63;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x15u,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a2,
        Timeout);
    }
    LOBYTE(v61.LowPart) = 1;
    v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))NtfsAcquireScbForLazyWrite)(v58, (LARGE_INTEGER)v61.QuadPart);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a2,
        *(_QWORD *)(*(_QWORD *)(v58 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v58 + 272) + 16LL), &FileOffset, v62, &IoStatus);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a2,
        Context2[2]);
    }
    if ( v64 )
      NtfsReleaseScbFromLazyWrite(v58);
    ObfDereferenceObject((PVOID)Context2[2]);
    v52 = 0;
    goto LABEL_136;
  }
  if ( Context2[2] )
    ObfDereferenceObject((PVOID)Context2[2]);
  if ( v29.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
    *(LARGE_INTEGER *)(a2 + 1320) = v29;
  if ( v29.QuadPart )
  {
    if ( v29.QuadPart < *(_QWORD *)(a2 + 1048) )
      v29 = *(LARGE_INTEGER *)(a2 + 1048);
    v117 = v29;
  }
  v32 = NtfsGetFirstRestartTable(Resource);
  v118 = v32;
  while ( v32 )
  {
    if ( *(_DWORD *)(v32 + 8) )
    {
      v33 = *(unsigned __int16 **)(a2 + 1032);
      if ( (v33[3] & 1) != 0 )
        v34 = (__int64)v33 + (*(_DWORD *)(v32 + 4) - 1) * (unsigned int)*v33 + 24;
      else
        v34 = (__int64)v33 + *(unsigned int *)(v32 + 4);
      *(_BYTE *)(v34 + 12) = 1;
      *(_DWORD *)(v32 + 4) = *(_DWORD *)(*(_QWORD *)(v34 + 32) + 16LL);
      v131 = *(_QWORD *)(*(_QWORD *)(v34 + 32) + 24LL);
      if ( v131 == *(_QWORD *)(a2 + 40) )
      {
        v57 = *(_QWORD *)(a2 + 1944);
        if ( *(_DWORD *)(a2 + 4828) )
          *(_QWORD *)(v32 + 16) += v57;
        else
          *(_QWORD *)(v32 + 20) += v57;
      }
      *(_DWORD *)(v32 + 12) = (unsigned int)(*(_DWORD *)(v32 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
      if ( *(_DWORD *)(a2 + 4828) )
      {
        if ( *(_QWORD *)(v32 + 24) < v29.QuadPart )
          *(LARGE_INTEGER *)(v32 + 24) = v29;
        *(__int64 *)(v32 + 16) >>= *(_DWORD *)(a2 + 488);
      }
      else
      {
        *(_DWORD *)(v32 + 16) = 0;
        if ( *(_QWORD *)(v32 + 28) < v29.QuadPart )
          *(LARGE_INTEGER *)(v32 + 28) = v29;
        *(__int64 *)(v32 + 20) >>= *(_DWORD *)(a2 + 488);
      }
      LookupLcns(Context1);
    }
    else
    {
      v83 = v32 - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v83 = (v83 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v83);
    }
    v32 = NtfsGetNextRestartTable(Resource, v32);
    v118 = v32;
  }
  if ( (*(_DWORD *)(a2 + 564) & 0x20) != 0
    && v137[1] == *(_QWORD *)(a2 + 1296)
    && !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1056), 1u);
    v54 = *(_WORD *)(*(_QWORD *)(a2 + 1264) + 4LL);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
    v55 = v54 == 0;
  }
  else
  {
    v55 = 0;
  }
  if ( !v55 )
  {
    *(_DWORD *)(a2 + 564) &= ~0x20u;
    v39 = v104;
    if ( v104 )
    {
      v104 += 4;
      v40 = v39 + 4;
      v41 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v39 + 4), 0x4C46744Eu);
      P = v41;
      memset(v41, 0, v40);
      v124 = v41;
    }
    else
    {
      v41 = v124;
    }
    for ( j = NtfsGetFirstRestartTable(a2 + 824); j; j = NtfsGetNextRestartTable(a2 + 824, j) )
    {
      v43 = 0;
      v103 = 0;
      if ( !*(_BYTE *)(j + 12) && !*(_QWORD *)(*(_QWORD *)(j + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, j);
        v43 = 1;
        v103 = 1;
      }
      if ( *(_DWORD *)(a2 + 4828) < 2u && !v43 )
      {
        v44 = *(_QWORD *)(j + 32);
        if ( *(_WORD *)(v44 + 32) )
        {
          *v41 = *(_WORD *)(v44 + 16);
          v41[1] = *(_WORD *)(*(_QWORD *)(j + 32) + 32LL);
          memmove(
            v41 + 2,
            *(const void **)(*(_QWORD *)(j + 32) + 40LL),
            *(unsigned __int16 *)(*(_QWORD *)(j + 32) + 32LL));
          v41[((unsigned __int64)(unsigned __int16)v41[1] >> 1) + 2] = 0;
          v41 = (_WORD *)((char *)v41 + (unsigned __int16)v41[1] + 6);
          v124 = v41;
        }
      }
    }
    if ( P )
      *(_DWORD *)v41 = 0;
    if ( *(_DWORD *)(a2 + 4828) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 824));
      v94 = 0;
    }
    else
    {
      v45 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL);
      if ( v45[2] )
      {
        v137[2] = NtfsWriteLog(
                    (_DWORD)Context1,
                    *(_QWORD *)(a2 + 48),
                    0,
                    29,
                    (__int64)v45,
                    *v45 * (unsigned int)v45[1] + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0);
        LODWORD(v137[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4856) + 208LL) + 2LL)
                         + 24;
        v105 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 824));
      v94 = 0;
      v46 = v104;
      if ( v104 )
      {
        v137[3] = NtfsWriteLog((_DWORD)Context1, *(_QWORD *)(a2 + 48), 0, 30, (__int64)P, v104, 0, 0LL, 0, 0LL, 0, 0, 0);
        HIDWORD(v137[6]) = v46;
        v105 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v137[4] = NtfsWriteLog(
                  (_DWORD)Context1,
                  *(_QWORD *)(a2 + 48),
                  0,
                  31,
                  *(__int64 *)&Resource[208],
                  (unsigned __int16)**(_WORD **)&Resource[208]
                * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                + 24,
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0);
      LODWORD(v137[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v105 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1160), 1u);
    v95 = 1;
    *(_DWORD *)(a2 + 564) &= ~4u;
    if ( PoolWithTag )
    {
      v137[5] = NtfsWriteLog(
                  (_DWORD)Context1,
                  *(_QWORD *)(a2 + 48),
                  0,
                  32,
                  (__int64)PoolWithTag,
                  HIDWORD(v137[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0);
      v105 = 1;
    }
    v47 = *(unsigned __int16 **)(a2 + 1264);
    if ( v47[2] <= v105 )
    {
      v48 = Context1[5];
      if ( (_DWORD)v48 )
      {
        v49 = (v47[3] & 1) != 0 ? (__int64)v47 + ((_DWORD)v48 - 1) * (unsigned int)*v47 + 24 : (__int64)v47 + v48;
        v125 = v49;
        v50 = (unsigned int)(*(_DWORD *)(v49 + 36) + 8304);
        v51 = (unsigned int)(*(_DWORD *)(v49 + 32) + 2);
      }
      else
      {
        v51 = 2LL;
        v50 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v51, v50);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 564) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1160));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
    v95 = 0;
LABEL_125:
    if ( v29.QuadPart )
    {
      if ( v29.QuadPart < LastLsn )
        LastLsn = v29.QuadPart;
      v126 = LastLsn;
    }
    v137[0] = *(unsigned int *)(a2 + 4828);
    v137[9] = *(_QWORD *)(a2 + 1312);
    v137[10] = *(unsigned int *)(a2 + 356);
    v137[11] = *(_QWORD *)(a2 + 1936);
    v137[12] = *(_QWORD *)(a2 + 1944);
    v116 = *(_QWORD *)(a2 + 40);
    if ( v116 )
    {
      v53 = v127;
      *(_QWORD *)(a2 + 1928) = v127;
      v137[8] = v53;
    }
    *(_QWORD *)(a2 + 816) = LastLsn;
    *(_QWORD *)(a2 + 1048) = LastLsn;
    v137[13] = LastLsn;
    LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 112LL, v137, v107, a2 + 816);
    if ( (Context1[3] & 0x200) != 0 )
      _InterlockedExchange64((volatile __int64 *)(a2 + 7320), qword_1C008F620);
    v52 = a4;
    if ( a4 )
    {
      *(_DWORD *)(a2 + 4792) = *(_DWORD *)(a2 + 4788);
      *(_DWORD *)(a2 + 4796) = 0;
      *(_QWORD *)(a2 + 1328) = 0LL;
      *(_QWORD *)(a2 + 1048) = *(_QWORD *)(a2 + 816);
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
      *(_DWORD *)(a2 + 5336) = 32;
    }
    *(_QWORD *)(a2 + 1296) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    goto LABEL_136;
  }
  if ( v137[1] == v110 )
  {
    memset(v139, 0, sizeof(v139));
    v122 = 80;
    LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v139, &v122);
    if ( v139[6] < v139[5] && (*(_DWORD *)(a2 + 4) & 0x20) == 0 && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
    {
      LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v139[5]);
      ++v110;
    }
  }
  if ( !v94 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
    v94 = 1;
  }
  v56 = *(_QWORD *)(a2 + 1032);
  if ( !*(_WORD *)(v56 + 4) && *(_WORD *)(v56 + 2) > 0x10u )
  {
    InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4828) >= 2u, (__int64)v134);
    ExFreePoolWithTag(*(PVOID *)(a2 + 1032), 0);
    *(_QWORD *)(a2 + 1032) = v134[26];
    if ( *(_QWORD *)(a2 + 4856) != a2 + 824 )
    {
      InitializeNewTable(0x2Cu, 8u, 0, (__int64)v134);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4856) + 208LL), 0);
      *(_QWORD *)(*(_QWORD *)(a2 + 4856) + 208LL) = v134[26];
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 824));
  v94 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1160), 1u);
  v27 = 1;
  v95 = 1;
  if ( !*(_WORD *)(*(_QWORD *)(a2 + 1264) + 4LL) )
  {
    LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
    if ( *(_WORD *)(*(_QWORD *)(a2 + 1264) + 2LL) > 0xAu )
    {
      if ( *(_DWORD *)(a2 + 4828) >= 2u )
      {
        v77 = 1;
        v78 = 48;
      }
      else
      {
        v77 = 0;
        v78 = 40;
      }
      InitializeNewTable(v78, 5u, v77, (__int64)v134);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1264), 0);
      *(_QWORD *)(a2 + 1264) = v134[26];
    }
  }
  v52 = 0;
LABEL_295:
  if ( v98 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v94 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 824));
    v94 = 0;
  }
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1160));
    v84 = (struct _ERESOURCE *)(a2 + 1056);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1056));
  }
  else
  {
    v84 = (struct _ERESOURCE *)(a2 + 1056);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v119 )
    ExFreePoolWithTag(v119, 0);
  if ( Context1[5] )
  {
    ExAcquireResourceExclusiveLite(v84, 1u);
    NtfsFreeRestartTableIndex((__int64)v84, Context1[5]);
    ExReleaseResourceLite(v84);
    Context1[5] = 0;
  }
  if ( v99 )
    NtfsReleaseAllFiles(Context1, a2, 6LL);
  if ( v96 )
  {
    if ( v52 )
    {
      ExAcquireResourceExclusiveLite(v84, 1u);
      *(_BYTE *)(a2 + 1273) = 0;
      ExReleaseResourceLite(v84);
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    v96 = 0;
  }
  v85 = a3;
  if ( !a3 && (!v116 || v52) )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
  if ( (_BYTE)v108 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( v52 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
      goto LABEL_319;
    v91 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
      goto LABEL_319;
    v91 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
  }
  LODWORD(Timeout) = v106;
  McTemplateK0pq((struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context, v91, v135, a2, Timeout);
LABEL_319:
  IoClearActivityIdThread(v128);
  if ( a3 )
    goto LABEL_324;
  if ( !v96 )
    v96 = NtfsAcquireSharedVcb(Context1, a2, 0LL);
  if ( v96 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_324:
    v86 = IoSetActivityIdThread(v135);
    NtfsFreeRecentlyDeallocated(Context1, a2, &v110, 0LL);
    IoClearActivityIdThread(v86);
    v85 = a3;
  }
  if ( v96 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    v96 = 0;
  }
  if ( !v52 && v116 && !v85 )
    NtfsTrimUsnJournal(Context1, *(_QWORD *)(a2 + 40), 0LL, 0LL);
}
