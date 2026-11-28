/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00C7130
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01D8C40 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01D8E18 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000B1EC (NtfsAllocateRestartTableIndex.c)
 *     NtfsCalculateNamedBytes @ 0x1C000B42C (NtfsCalculateNamedBytes.c)
 *     InitializeNewTable @ 0x1C000B7E0 (InitializeNewTable.c)
 *     NtfsFreeAttributeEntry @ 0x1C001EC90 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     NtfsFlushDiskCache @ 0x1C001F330 (NtfsFlushDiskCache.c)
 *     NtfsQueryLogFileUsage @ 0x1C001F620 (NtfsQueryLogFileUsage.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C003D194 (WPP_SF_qq.c)
 *     McTemplateK0phh @ 0x1C0044138 (McTemplateK0phh.c)
 *     WPP_SF_qdd @ 0x1C0044794 (WPP_SF_qdd.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00B3F40 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00C4BC8 (LfsQueryLastLsn.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFreeRestartTable @ 0x1C00CA338 (NtfsFreeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00CA3D0 (NtfsInitializeRestartTable.c)
 *     LfsSetDurableLsn @ 0x1C00CB154 (LfsSetDurableLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     LfsResetUndoTotal @ 0x1C010D9F0 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C0112864 (LfsQueryLogFileInformation.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0115710 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushLsnStreams @ 0x1C012DE14 (NtfsFlushLsnStreams.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C013B5C0 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C015D008 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  char v7; // r15
  _DWORD *v9; // rbx
  DWORD LowPart; // eax
  char v11; // r12
  struct _FAST_MUTEX *v12; // rsi
  int v14; // r14d
  char v15; // r15
  signed __int64 v16; // rax
  char v17; // si
  __int64 v18; // rdx
  PDEVICE_OBJECT v19; // rcx
  __int128 *v20; // rax
  const GUID *v21; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 LastLsn; // rsi
  __int64 v26; // r8
  char v27; // r14
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v29; // rax
  unsigned int v30; // eax
  int v31; // ecx
  __int64 v32; // rcx
  LARGE_INTEGER v33; // rbx
  int v34; // r8d
  unsigned __int16 *v35; // r10
  __int64 v36; // r14
  unsigned __int16 *v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned int v40; // r15d
  __int64 v41; // r12
  _QWORD *v42; // rax
  char v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int i; // eax
  _QWORD *v47; // r8
  int v48; // r8d
  struct _ERESOURCE *v49; // rsi
  char v50; // bl
  int v51; // r9d
  int v52; // eax
  unsigned int v53; // r14d
  _WORD *v54; // r15
  __int64 v55; // r14
  char v56; // cl
  __int64 v57; // rax
  unsigned __int16 *v58; // r8
  __int64 v59; // r10
  _DWORD *v60; // r9
  int j; // edx
  __int64 *v62; // rdx
  int v63; // r14d
  _DWORD *v64; // r12
  unsigned int v65; // ecx
  unsigned __int16 *v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // r8
  char v71; // r12
  char v72; // si
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // r9
  bool v77; // r15
  __int64 v78; // rbx
  __int64 v79; // rax
  struct _ERESOURCE *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rbx
  unsigned __int16 *v83; // rdx
  __int64 v84; // rcx
  LARGE_INTEGER v85; // rdx
  ULONG v86; // r15d
  int v87; // r8d
  char v88; // si
  __int64 v89; // rcx
  unsigned int RestartTableIndex; // ebx
  int v91; // r9d
  int v92; // r9d
  char v93; // bl
  _QWORD *v94; // rcx
  unsigned int v95; // ebx
  unsigned __int16 v96; // ax
  void *v97; // r14
  void *v98; // r15
  unsigned int v99; // eax
  unsigned __int16 v100; // cx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 k; // rbx
  __int64 v104; // rdx
  _QWORD *v105; // rax
  __int64 v106; // r8
  _DWORD *v107; // rbx
  __int64 NextRestartTable; // rax
  __int64 v109; // rbx
  unsigned int v110; // eax
  int v111; // r8d
  _DWORD *v112; // rbx
  int v113; // r8d
  unsigned int v114; // eax
  PVOID v115; // rcx
  _DWORD *v116; // rsi
  char v117; // di
  char v118; // bl
  __int64 v119; // rbx
  int v120; // r14d
  NTSTATUS v121; // r15d
  int v122; // eax
  const EVENT_DESCRIPTOR *v123; // rdx
  const EVENT_DESCRIPTOR *v124; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-4E8h]
  PLONGLONG v126; // [rsp+B0h] [rbp-4E0h]
  char v127; // [rsp+F8h] [rbp-498h] BYREF
  char v128; // [rsp+F9h] [rbp-497h]
  char v129; // [rsp+FAh] [rbp-496h]
  char v130; // [rsp+FBh] [rbp-495h]
  char v131; // [rsp+FCh] [rbp-494h]
  char v132; // [rsp+FDh] [rbp-493h]
  PVOID Context1; // [rsp+100h] [rbp-490h]
  char v134; // [rsp+108h] [rbp-488h]
  _WORD v135[2]; // [rsp+10Ch] [rbp-484h] BYREF
  char v136; // [rsp+110h] [rbp-480h]
  char v137; // [rsp+111h] [rbp-47Fh]
  int v138; // [rsp+114h] [rbp-47Ch]
  int v139; // [rsp+118h] [rbp-478h]
  unsigned int v140; // [rsp+11Ch] [rbp-474h]
  int v141; // [rsp+120h] [rbp-470h] BYREF
  _QWORD *v142; // [rsp+128h] [rbp-468h]
  DWORD v143; // [rsp+134h] [rbp-45Ch]
  PVOID PoolWithTag; // [rsp+138h] [rbp-458h]
  KPRIORITY Priority; // [rsp+140h] [rbp-450h]
  PVOID P; // [rsp+148h] [rbp-448h]
  PVOID v147; // [rsp+150h] [rbp-440h]
  __int64 v148; // [rsp+158h] [rbp-438h]
  __int64 v149; // [rsp+160h] [rbp-430h]
  __int64 v150; // [rsp+168h] [rbp-428h]
  LARGE_INTEGER v151; // [rsp+170h] [rbp-420h]
  __int64 v152; // [rsp+178h] [rbp-418h]
  _DWORD v153[2]; // [rsp+180h] [rbp-410h] BYREF
  unsigned int v154; // [rsp+188h] [rbp-408h]
  int v155; // [rsp+190h] [rbp-400h] BYREF
  int v156[2]; // [rsp+198h] [rbp-3F8h] BYREF
  int v157[2]; // [rsp+1A0h] [rbp-3F0h] BYREF
  _WORD *v158; // [rsp+1A8h] [rbp-3E8h]
  __int64 v159; // [rsp+1B0h] [rbp-3E0h]
  __int64 v160; // [rsp+1B8h] [rbp-3D8h]
  _QWORD v161[2]; // [rsp+1C0h] [rbp-3D0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+1D0h] [rbp-3C0h] BYREF
  _QWORD Context2[6]; // [rsp+1D8h] [rbp-3B8h] BYREF
  __int64 v164; // [rsp+208h] [rbp-388h]
  __int64 v165; // [rsp+210h] [rbp-380h]
  __int64 v166; // [rsp+218h] [rbp-378h]
  __int64 v167; // [rsp+220h] [rbp-370h] BYREF
  _QWORD *v168; // [rsp+228h] [rbp-368h]
  __int64 v169; // [rsp+230h] [rbp-360h]
  _BYTE *v170; // [rsp+238h] [rbp-358h] BYREF
  int v171; // [rsp+240h] [rbp-350h]
  __int64 v172; // [rsp+248h] [rbp-348h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+250h] [rbp-340h] BYREF
  _BYTE v174[208]; // [rsp+268h] [rbp-328h] BYREF
  void *v175; // [rsp+338h] [rbp-258h]
  _BYTE Resource[224]; // [rsp+348h] [rbp-248h] BYREF
  const GUID *v177; // [rsp+428h] [rbp-168h]
  __int128 v178; // [rsp+430h] [rbp-160h] BYREF
  _QWORD v179[14]; // [rsp+448h] [rbp-148h] BYREF
  _BYTE v180[64]; // [rsp+4B8h] [rbp-D8h] BYREF
  _QWORD v181[10]; // [rsp+4F8h] [rbp-98h] BYREF

  v7 = a4;
  v9 = a1;
  Context1 = a1;
  v161[1] = a1;
  v152 = a2;
  P = 0LL;
  v158 = 0LL;
  v147 = 0LL;
  PoolWithTag = 0LL;
  LowPart = NtfsLarge0.LowPart;
  v151 = NtfsLarge0;
  v149 = 0LL;
  v140 = 0;
  v131 = 0;
  v127 = 0;
  v128 = 0;
  v132 = 0;
  LOBYTE(LowPart) = 0;
  v143 = LowPart;
  v134 = 0;
  v129 = 0;
  v11 = 0;
  v135[0] = 0;
  v141 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( a3 )
  {
    v15 = a6;
    goto LABEL_17;
  }
  v12 = (struct _FAST_MUTEX *)(a2 + 560);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  while ( 1 )
  {
    v14 = *(_DWORD *)(a2 + 556);
    if ( (v14 & 0x12) == 0 )
      break;
    v120 = *(_DWORD *)(a2 + 556) & 2;
    KeReleaseGuardedMutex(v12);
    if ( !v7 )
      return;
    v121 = KeWaitForSingleObject((PVOID)(a2 + 616), Executive, 0, 0, 0LL);
    if ( v121 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v121, 1443466LL);
      NtfsRaiseStatusInternal((__int64)Context1, v121, 0, 0, 1443466LL);
    }
    KeAcquireGuardedMutex(v12);
    v7 = a4;
    if ( v120 && (*(_DWORD *)(a2 + 556) & 4) != 0 )
      a7 = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
    goto LABEL_95;
  v15 = a6;
  if ( (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 808) && (v14 & 0x24) != 0 )
    goto LABEL_95;
  v9 = Context1;
  if ( (*((_DWORD *)Context1 + 3) & 0x200) == 0 )
    goto LABEL_12;
  v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7040), 0LL);
  if ( v16 )
  {
    if ( (*((_DWORD *)Context1 + 3) & 0x400) != 0 && v16 <= MEMORY[0xFFFFF78000000320] )
      goto LABEL_12;
LABEL_95:
    KeReleaseGuardedMutex(v12);
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids, a2);
  }
LABEL_12:
  *(_DWORD *)(a2 + 556) |= 0x12u;
  *(_QWORD *)(a2 + 5032) = KeGetCurrentThread();
  v9[3] |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 616));
  KeReleaseGuardedMutex(v12);
  v17 = a4;
  if ( !NtfsLWWaitLogThreshold )
    goto LABEL_16;
  if ( !a4 )
  {
    if ( (v9[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), v135);
      v11 = 1;
      if ( v135[0] >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        v48 = *(_DWORD *)(a2 + 4804) + 1;
        *(_DWORD *)(a2 + 4804) = v48;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v9[3] & 0x100000) == 0 )
        {
          LODWORD(v126) = v48;
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        if ( (v9[3] & 0x40000000) != 0
          || (*(_DWORD *)(*((_QWORD *)v9 + 13) + 12LL) & 0x40000000) != 0
          || (v49 = (struct _ERESOURCE *)(a2 + 2152), ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2152))) )
        {
          v49 = (struct _ERESOURCE *)(a2 + 2152);
          v50 = 1;
        }
        else
        {
          v50 = 0;
        }
        v136 = v50;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
        if ( v50 )
        {
          ExReleaseResourceLite(v49);
          NtfsAcquireSharedVcb(Context1, a2, 0LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
        v127 = 1;
        LOBYTE(v51) = 1;
        NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v51, (__int64)&v127);
        if ( v127 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 816));
          v127 = 0;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
            a2);
        }
        if ( v50 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
          v9 = Context1;
          NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
        }
        else
        {
          v9 = Context1;
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 272));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)v9, a2, 19);
          return;
        }
        v17 = a4;
      }
    }
LABEL_16:
    if ( !v17 )
      goto LABEL_17;
  }
  Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
  v122 = (unsigned __int8)v143;
  if ( Priority != 16 )
    v122 = 1;
  v143 = v122;
  v134 = v122;
LABEL_17:
  memset(v179, 0, sizeof(v179));
  memset(Resource, 0, sizeof(Resource));
  if ( a3 )
  {
    if ( a4 )
    {
      v140 = 1;
      if ( (v15 & 4) != 0 )
      {
        v18 = 3LL;
        v140 = 3;
        if ( (v15 & 8) != 0 )
        {
          v18 = 11LL;
          v140 = 11;
        }
        if ( (dword_1C0087210 & 0x1000) != 0 )
        {
          v18 = (unsigned int)v18 | 4;
          v140 = v18;
        }
      }
    }
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v9 || (v9[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids, a2);
  }
  if ( v9 && (v20 = (__int128 *)*((_QWORD *)v9 + 10)) != 0LL )
  {
    v178 = *v20;
    v177 = (const GUID *)&v178;
    v21 = (const GUID *)&v178;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v19, v18);
    if ( ActivityIdThread )
    {
      v178 = *ActivityIdThread;
      v21 = (const GUID *)&v178;
    }
    else
    {
      v21 = 0LL;
    }
    v177 = v21;
  }
  v166 = IoSetActivityIdThread(v21);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x3000) != 0 )
  {
    if ( !v11 )
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), v135);
    if ( a4 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
        goto LABEL_27;
      v123 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
        goto LABEL_27;
      v123 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    LOWORD(v126) = v135[0];
    LOWORD(Timeout) = *((_WORD *)v9 + 176);
    McTemplateK0phh(v23, v123, v177, a2, Timeout, (_DWORD)v126);
  }
LABEL_27:
  v138 = 0;
  v24 = *(_QWORD *)(a2 + 40);
  if ( v24 )
  {
    NtfsAcquireResourceShared(v23, v24, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
    v101 = *(_QWORD *)(a2 + 1960);
    if ( v101 == a2 + 1960 )
      v160 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v160 = *(_QWORD *)(*(_QWORD *)(v101 - 24) + 264LL);
    v164 = v160;
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
    v102 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v102 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v102 + 96) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v102 + 8));
    v9 = Context1;
  }
  else
  {
    v160 = v164;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
  v128 = 1;
  if ( (a6 & 1) != 0 )
  {
    memset(v180, 0, 0x38uLL);
    v170 = v180;
    v171 = 56;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1048);
    v153[0] = RestartTableIndex;
    v167 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 224), &v180[40], &v180[48]);
    LfsWrite(*(_QWORD *)(a2 + 224), 1, (int)&v170, v91, (__int64)v153, 0LL, 0LL, 0, a6 & 3, 0LL, (__int64)&v167);
    NtfsFreeRestartTableIndex(a2 + 1048, RestartTableIndex);
    v9 = Context1;
    NtfsCommitCurrentTransaction(Context1);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v179[1] = LastLsn;
  v148 = LastLsn;
  v161[0] = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
  v27 = 0;
  v128 = 0;
  if ( !a4 )
  {
    v139 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1048), 1u);
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1152), 1u);
    v128 = 1;
    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1048);
    v159 = FirstRestartTable;
    while ( FirstRestartTable )
    {
      v89 = *(_QWORD *)(FirstRestartTable + 8);
      if ( v89 )
      {
        if ( v89 < LastLsn )
          LastLsn = *(_QWORD *)(FirstRestartTable + 8);
        v148 = LastLsn;
      }
      FirstRestartTable = NtfsGetNextRestartTable(a2 + 1048, FirstRestartTable);
      v159 = FirstRestartTable;
    }
    if ( *(_DWORD *)(a2 + 1280) && *(_QWORD *)(a2 + 1272) < LastLsn )
    {
      LastLsn = *(_QWORD *)(a2 + 1272);
      v148 = LastLsn;
    }
    v161[0] = LastLsn;
    v29 = *(unsigned __int16 **)(a2 + 1256);
    if ( v29[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v29 * (unsigned int)v29[1] + 24, 0x4C46744Eu);
      memmove(
        PoolWithTag,
        *(const void **)(a2 + 1256),
        **(unsigned __int16 **)(a2 + 1256) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1256) + 2LL) + 24);
      HIDWORD(v179[7]) = **(unsigned __int16 **)(a2 + 1256) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1256) + 2LL) + 24;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
    v27 = 0;
    v128 = 0;
    v30 = *(_DWORD *)(a2 + 4812);
    if ( v30 )
      v31 = 40;
    else
      v31 = 44;
    NtfsInitializeRestartTable(
      v31 + 8 * *(_DWORD *)(a2 + 396) - 8,
      *(_DWORD *)(a2 + 5040),
      v30 >= 2,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    v131 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
    v127 = 1;
    if ( *(_DWORD *)(a2 + 4812) < 2u )
      v138 = NtfsCalculateNamedBytes(v32, a2);
    memset(Context2, 0, sizeof(Context2));
    Context2[0] = Resource;
    Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
    Context2[5] = &v141;
    CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v9, Context2);
    v33 = (LARGE_INTEGER)Context2[3];
    v151 = (LARGE_INTEGER)Context2[3];
    if ( LOBYTE(Context2[4]) )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 816));
      v127 = 0;
      if ( Context2[2] )
      {
        ObfDereferenceObject((PVOID)Context2[2]);
        Context2[2] = 0LL;
      }
      LOBYTE(v106) = 1;
      v107 = Context1;
      NtfsAcquireSharedVcb(Context1, a2, v106);
      v130 = 1;
      v129 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v127 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v107 || (v107[3] & 0x100000) == 0) )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
          a2);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v107 || (v107[3] & 0x100000) == 0) )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
          a2);
      }
      memset(Context2, 0, sizeof(Context2));
      Context2[0] = Resource;
      Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
      NextRestartTable = NtfsGetFirstRestartTable(Resource);
      v109 = NextRestartTable;
      v142 = (_QWORD *)NextRestartTable;
      while ( NextRestartTable )
      {
        v110 = NextRestartTable - *(_DWORD *)&Resource[208];
        if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
          v110 = (v110 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v110);
        NextRestartTable = NtfsGetNextRestartTable(Resource, v109);
        v109 = NextRestartTable;
        v142 = (_QWORD *)NextRestartTable;
      }
      if ( *(_DWORD *)(a2 + 4812) < 2u )
        v138 = NtfsCalculateNamedBytes(0LL, a2);
      CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, Context2);
      v33 = (LARGE_INTEGER)Context2[3];
      v151 = (LARGE_INTEGER)Context2[3];
      if ( LOBYTE(Context2[4]) )
      {
        v111 = *(_DWORD *)(a2 + 4796) + 1;
        *(_DWORD *)(a2 + 4796) = v111;
        v112 = Context1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
        {
          LODWORD(Timeout) = v111;
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
            a2,
            Timeout,
            v126);
        }
        if ( Context2[2] )
        {
          ObfDereferenceObject((PVOID)Context2[2]);
          Context2[2] = 0LL;
        }
        v112[88] = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v112, 3221225864LL, 1444481LL);
        NtfsRaiseStatusInternal((__int64)v112, -1073741432, 0, 0, 1444481LL);
      }
      v113 = *(_DWORD *)(a2 + 4792) + 1;
      *(_DWORD *)(a2 + 4792) = v113;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v113;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
          a2,
          Timeout,
          v126);
      }
    }
    else
    {
      v34 = *(_DWORD *)(a2 + 4788) + 1;
      *(_DWORD *)(a2 + 4788) = v34;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v34;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
          a2,
          Timeout,
          v126);
      }
      v130 = v129;
    }
    *(_DWORD *)(a2 + 5040) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
    if ( v33.QuadPart != *(_QWORD *)(a2 + 1312) )
    {
      if ( Context2[2] )
        ObfDereferenceObject((PVOID)Context2[2]);
      if ( v33.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        *(LARGE_INTEGER *)(a2 + 1312) = v33;
      if ( v33.QuadPart && v33.QuadPart < *(_QWORD *)(a2 + 1040) )
      {
        v33 = *(LARGE_INTEGER *)(a2 + 1040);
        v151 = v33;
      }
      v36 = NtfsGetFirstRestartTable(Resource);
      v142 = (_QWORD *)v36;
LABEL_54:
      while ( v36 )
      {
        if ( *(_DWORD *)(v36 + 8) )
        {
          v37 = *(unsigned __int16 **)(a2 + 1024);
          if ( (v37[3] & 1) != 0 )
            v38 = (__int64)v37 + (*(_DWORD *)(v36 + 4) - 1) * (unsigned int)*v37 + 24;
          else
            v38 = (__int64)v37 + *(unsigned int *)(v36 + 4);
          *(_BYTE *)(v38 + 12) = 1;
          *(_DWORD *)(v36 + 4) = *(_DWORD *)(*(_QWORD *)(v38 + 32) + 16LL);
          v39 = *(_QWORD *)(*(_QWORD *)(v38 + 32) + 24LL);
          v150 = v39;
          v172 = v39;
          if ( v39 == *(_QWORD *)(a2 + 40) )
          {
            v81 = *(_QWORD *)(a2 + 1936);
            if ( *(_DWORD *)(a2 + 4812) )
              *(_QWORD *)(v36 + 16) += v81;
            else
              *(_QWORD *)(v36 + 20) += v81;
          }
          v40 = (unsigned int)(*(_DWORD *)(v36 + 8) + *(_DWORD *)(a2 + 472)) >> *(_DWORD *)(a2 + 480);
          *(_DWORD *)(v36 + 12) = v40;
          if ( *(_DWORD *)(a2 + 4812) )
          {
            if ( *(_QWORD *)(v36 + 24) < v33.QuadPart )
              *(LARGE_INTEGER *)(v36 + 24) = v33;
            v41 = *(__int64 *)(v36 + 16) >> *(_DWORD *)(a2 + 480);
            *(_QWORD *)(v36 + 16) = v41;
            v42 = (_QWORD *)(v36 + 32);
          }
          else
          {
            *(_DWORD *)(v36 + 16) = 0;
            if ( *(_QWORD *)(v36 + 28) < v33.QuadPart )
              *(LARGE_INTEGER *)(v36 + 28) = v33;
            v41 = *(__int64 *)(v36 + 20) >> *(_DWORD *)(a2 + 480);
            *(_QWORD *)(v36 + 20) = v41;
            v42 = (_QWORD *)(v36 + 36);
          }
          v142 = v42;
          v168 = v42;
          v154 = v40;
          v169 = v41;
          while ( v40 )
          {
            v43 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                    v39 + 384,
                    v41,
                    (LONGLONG *)v157,
                    (LONGLONG *)v156,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
            if ( !v43 || (v44 = *(_QWORD *)v157, *(_QWORD *)v157 == -1LL) )
            {
              v44 = 0LL;
              *(_QWORD *)v157 = 0LL;
              v45 = v40;
              *(_QWORD *)v156 = v40;
              v43 = 0;
            }
            else
            {
              v45 = *(_QWORD *)v156;
            }
            if ( v45 > v40 )
              v45 = v40;
            *(_QWORD *)v156 = v45;
            for ( i = 0; ; ++i )
            {
              v153[1] = i;
              if ( i >= (unsigned int)v45 )
                break;
              v47 = v142;
              *v142 = v44;
              v142 = v47 + 1;
              v168 = v47 + 1;
              if ( v43 )
                *(_QWORD *)v157 = ++v44;
            }
            v41 += v45;
            v169 = v41;
            v40 -= v45;
            v154 = v40;
            v39 = v150;
          }
        }
        else
        {
          v114 = v36 - (_DWORD)v35;
          if ( (v35[3] & 1) != 0 )
            v114 = (v114 - 24) / *v35 + 1;
          NtfsFreeRestartTableIndex((__int64)Resource, v114);
        }
        v165 = v36;
        v35 = *(unsigned __int16 **)&Resource[208];
        v74 = (unsigned __int16)**(_WORD **)&Resource[208];
        v75 = v36 + v74;
        v36 = v75;
        v165 = v75;
        v76 = v75;
        while ( (int)v75 - *(_DWORD *)&Resource[208] < (unsigned int)v74
                                                     * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                     + 24 )
        {
          if ( *(_DWORD *)v36 == -1 )
          {
            v142 = (_QWORD *)v36;
            goto LABEL_54;
          }
          v36 = v74 + v76;
          v165 = v74 + v76;
          LODWORD(v75) = v74 + v76;
          v76 += v74;
        }
        v36 = 0LL;
        v142 = 0LL;
      }
      if ( (*(_DWORD *)(a2 + 556) & 0x20) != 0 && v179[1] == *(_QWORD *)(a2 + 1288) && !v35[2] )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1048), 1u);
        v77 = *(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) == 0;
        ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
        if ( v77 )
        {
          if ( v179[1] == LastLsn )
          {
            memset(v181, 0, sizeof(v181));
            v155 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), v181, &v155);
            v78 = v181[5];
            if ( v181[6] < v181[5]
              && (*(_DWORD *)(a2 + 4) & 0x20) == 0
              && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 208)) >= 0 )
            {
              LfsSetDurableLsn(*(_QWORD *)(a2 + 224), v78);
              v161[0] = LastLsn + 1;
            }
          }
          if ( !v127 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
            v127 = 1;
          }
          v79 = *(_QWORD *)(a2 + 1024);
          v80 = (struct _ERESOURCE *)(a2 + 816);
          if ( !*(_WORD *)(v79 + 4) && *(_WORD *)(v79 + 2) > 0x10u )
          {
            InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4812) >= 2u, (__int64)v174);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1024), 0);
            *(_QWORD *)(a2 + 1024) = v175;
            v80 = (struct _ERESOURCE *)(a2 + 816);
            if ( *(_QWORD *)(a2 + 4840) != a2 + 816 )
            {
              InitializeNewTable(0x2Cu, 8u, 0, (__int64)v174);
              ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4840) + 208LL), 0);
              *(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) = v175;
              v80 = (struct _ERESOURCE *)(a2 + 816);
            }
          }
          ExReleaseResourceLite(v80);
          v72 = 0;
          v127 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
          v27 = 1;
          v128 = 1;
          if ( !*(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) )
          {
            LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
            if ( *(_WORD *)(*(_QWORD *)(a2 + 1256) + 2LL) > 0xAu )
            {
              if ( *(_DWORD *)(a2 + 4812) >= 2u )
              {
                v99 = 48;
                v100 = 1;
              }
              else
              {
                v99 = 40;
                v100 = 0;
              }
              InitializeNewTable(v99, 5u, v100, (__int64)v174);
              ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
              *(_QWORD *)(a2 + 1256) = v175;
            }
          }
LABEL_163:
          v71 = 0;
          goto LABEL_313;
        }
      }
      *(_DWORD *)(a2 + 556) &= ~0x20u;
      v52 = v138;
      if ( v138 )
      {
        v138 += 4;
        v53 = v52 + 4;
        v54 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v52 + 4), 0x4C46744Eu);
        P = v54;
        memset(v54, 0, v53);
        v158 = v54;
      }
      else
      {
        v54 = v158;
      }
      v55 = NtfsGetFirstRestartTable(a2 + 816);
LABEL_99:
      while ( v55 )
      {
        v56 = 0;
        v137 = 0;
        if ( !*(_BYTE *)(v55 + 12) && !*(_QWORD *)(*(_QWORD *)(v55 + 32) + 24LL) )
        {
          NtfsFreeAttributeEntry(a2, v55);
          v56 = 1;
          v137 = 1;
        }
        if ( *(_DWORD *)(a2 + 4812) < 2u && !v56 )
        {
          v57 = *(_QWORD *)(v55 + 32);
          if ( *(_WORD *)(v57 + 32) )
          {
            *v54 = *(_WORD *)(v57 + 16);
            v54[1] = *(_WORD *)(*(_QWORD *)(v55 + 32) + 32LL);
            memmove(
              v54 + 2,
              *(const void **)(*(_QWORD *)(v55 + 32) + 40LL),
              *(unsigned __int16 *)(*(_QWORD *)(v55 + 32) + 32LL));
            v54[((unsigned __int64)(unsigned __int16)v54[1] >> 1) + 2] = 0;
            v54 = (_WORD *)((char *)v54 + (unsigned __int16)v54[1] + 6);
            v158 = v54;
          }
        }
        v150 = v55;
        v58 = *(unsigned __int16 **)(a2 + 1024);
        v59 = *v58;
        v55 += v59;
        v60 = (_DWORD *)v55;
        v150 = v55;
        for ( j = v55; j - (int)v58 < (unsigned __int16)v59 * (unsigned int)v58[1] + 24; j = v55 )
        {
          if ( *v60 == -1 )
            goto LABEL_99;
          v55 += v59;
          v60 = (_DWORD *)v55;
          v150 = v55;
        }
        v55 = 0LL;
      }
      if ( P )
        *(_DWORD *)v54 = 0;
      if ( *(_DWORD *)(a2 + 4812) >= 2u )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 816));
        v127 = 0;
        v64 = Context1;
      }
      else
      {
        v62 = *(__int64 **)(*(_QWORD *)(a2 + 4840) + 208LL);
        if ( *((_WORD *)v62 + 2) )
        {
          v179[2] = NtfsWriteLog(
                      (__int64)Context1,
                      *(_QWORD *)(a2 + 48),
                      0LL,
                      29,
                      v62,
                      *(unsigned __int16 *)v62 * (unsigned int)*((unsigned __int16 *)v62 + 1) + 24,
                      0,
                      0LL,
                      0,
                      0LL,
                      0,
                      0,
                      0).QuadPart;
          LODWORD(v179[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL)
                           * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) + 2LL)
                           + 24;
          v139 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 816));
        v127 = 0;
        v63 = v138;
        v64 = Context1;
        if ( v138 )
        {
          v179[3] = NtfsWriteLog(
                      (__int64)Context1,
                      *(_QWORD *)(a2 + 48),
                      0LL,
                      30,
                      (__int64 *)P,
                      v138,
                      0,
                      0LL,
                      0,
                      0LL,
                      0,
                      0,
                      0).QuadPart;
          HIDWORD(v179[6]) = v63;
          v139 = 1;
        }
      }
      if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
      {
        v179[4] = NtfsWriteLog(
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
        LODWORD(v179[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                         * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                         + 24;
        v139 = 1;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
      v128 = 1;
      *(_DWORD *)(a2 + 556) &= ~4u;
      if ( PoolWithTag )
      {
        v179[5] = NtfsWriteLog(
                    (__int64)v64,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    32,
                    (__int64 *)PoolWithTag,
                    SHIDWORD(v179[7]),
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        v65 = 1;
        v139 = 1;
      }
      else
      {
        v65 = v139;
      }
      v66 = *(unsigned __int16 **)(a2 + 1256);
      if ( v66[2] <= v65 )
      {
        v67 = (unsigned int)v64[6];
        if ( (_DWORD)v67 )
        {
          v68 = (v66[3] & 1) != 0 ? (__int64)v66 + ((_DWORD)v67 - 1) * (unsigned int)*v66 + 24 : (__int64)v66 + v67;
          v159 = v68;
          v69 = (unsigned int)(*(_DWORD *)(v68 + 32) + 2);
          v70 = (unsigned int)(*(_DWORD *)(v68 + 36) + 8304);
        }
        else
        {
          v69 = 2LL;
          v70 = 8304LL;
        }
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), v69, v70);
        if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
          *(_DWORD *)(a2 + 556) |= 0x20u;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
      ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
      v27 = 0;
      v128 = 0;
      goto LABEL_130;
    }
    v72 = v127;
    if ( v127 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 816));
      v72 = 0;
      v127 = 0;
    }
    if ( !Context2[2] )
      goto LABEL_163;
    v82 = *(_QWORD *)(Context2[2] + 24LL);
    v83 = *(unsigned __int16 **)(Context2[0] + 208LL);
    if ( (v83[3] & 1) != 0 )
      v84 = (__int64)v83 + (LODWORD(Context2[1]) - 1) * (unsigned int)*v83 + 24;
    else
      v84 = (__int64)v83 + LODWORD(Context2[1]);
    v142 = (_QWORD *)v84;
    if ( *(_DWORD *)(a2 + 4812) )
      v85 = *(LARGE_INTEGER *)(v84 + 16);
    else
      v85 = *(LARGE_INTEGER *)(v84 + 20);
    FileOffset = v85;
    v86 = *(_DWORD *)(v84 + 8);
    if ( v82 == *(_QWORD *)(a2 + 40) )
      FileOffset.QuadPart = v85.QuadPart + *(_QWORD *)(a2 + 1936);
    v87 = *(_DWORD *)(a2 + 4808) + 1;
    *(_DWORD *)(a2 + 4808) = v87;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v87;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x15u,
        (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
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
        (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
        a2,
        *(_QWORD *)(*(_QWORD *)(v82 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v82 + 272) + 16LL), &FileOffset, v86, &IoStatus);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
        a2,
        Context2[2]);
    }
    if ( v88 )
      NtfsReleaseScbFromLazyWrite(v82);
    ObfDereferenceObject((PVOID)Context2[2]);
LABEL_185:
    v71 = a4;
    v72 = v127;
    goto LABEL_313;
  }
  v92 = *(_DWORD *)(a2 + 4784) + 1;
  *(_DWORD *)(a2 + 4784) = v92;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v9 || (v9[3] & 0x100000) == 0) )
  {
    LODWORD(Timeout) = v92;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
      a2,
      Timeout,
      v126);
  }
  v93 = a5;
  if ( a5 )
  {
    v64 = Context1;
    NtfsAcquireAllFiles(Context1, a2, 7LL);
    v132 = 1;
    v130 = v129;
  }
  else
  {
    LOBYTE(v26) = 1;
    NtfsAcquireSharedVcb(Context1, a2, v26);
    v130 = 1;
    v129 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
    *(_BYTE *)(a2 + 1265) = 1;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) )
    {
      KeClearEvent((PRKEVENT)(a2 + 5008));
      v93 = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
    if ( v93 )
      KeWaitForSingleObject((PVOID)(a2 + 5008), Executive, 0, 0, 0LL);
    v64 = Context1;
    v93 = 0;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    goto LABEL_185;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
  v127 = 1;
  LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 1LL, 4294959104LL);
  if ( v93 )
  {
    NtfsFlushVolume(v64, a2, 1u);
    for ( k = NtfsGetFirstRestartTable(a2 + 816); k; k = NtfsGetNextRestartTable(a2 + 816, k) )
      NtfsFreeAttributeEntry(a2, k);
  }
  else
  {
    NtfsFlushLsnStreams((_DWORD)v64, a2, 1, 0, (__int64)&v127);
  }
  *(_DWORD *)(a2 + 556) |= 4u;
  while ( 1 )
  {
    v94 = *(_QWORD **)(a2 + 4848);
    if ( v94 == (_QWORD *)(a2 + 4848) )
      break;
    v104 = *v94;
    v105 = (_QWORD *)v94[1];
    if ( *(_QWORD **)(*v94 + 8LL) != v94 || (_QWORD *)*v105 != v94 )
      __fastfail(3u);
    *v105 = v104;
    *(_QWORD *)(v104 + 8) = v105;
    ExFreePoolWithTag(v94, 0);
  }
  v95 = *(_DWORD *)(a2 + 4812);
  if ( v95 > 1 )
  {
    v96 = 1;
  }
  else
  {
    v95 = 1;
    v96 = 0;
  }
  InitializeNewTable(0x28u, 8u, v96, (__int64)v174);
  v97 = v175;
  v147 = v175;
  if ( v95 >= 2 )
    InitializeNewTable(0x30u, 5u, 1u, (__int64)v174);
  else
    InitializeNewTable(0x28u, 5u, 0, (__int64)v174);
  v98 = v175;
  PoolWithTag = v175;
  ExFreePoolWithTag(*(PVOID *)(a2 + 1024), 0);
  *(_QWORD *)(a2 + 1024) = v97;
  v147 = 0LL;
  if ( v95 != *(_DWORD *)(a2 + 4812) )
    NtfsUpdateOatVersion(a2, v95);
  NtfsCommitCurrentTransaction(v64);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
  v128 = 1;
  ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
  *(_QWORD *)(a2 + 1256) = v98;
  PoolWithTag = 0LL;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
  v27 = 0;
  v128 = 0;
  v179[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v33 = v151;
LABEL_130:
  if ( v33.QuadPart )
  {
    if ( v33.QuadPart < LastLsn )
      LastLsn = v33.QuadPart;
    v148 = LastLsn;
  }
  v179[0] = *(unsigned int *)(a2 + 4812);
  v179[9] = *(_QWORD *)(a2 + 1304);
  v179[10] = *(unsigned int *)(a2 + 348);
  v179[11] = *(_QWORD *)(a2 + 1928);
  v179[12] = *(_QWORD *)(a2 + 1936);
  v149 = *(_QWORD *)(a2 + 40);
  if ( v149 )
  {
    v73 = v160;
    *(_QWORD *)(a2 + 1920) = v160;
    v179[8] = v73;
  }
  *(_QWORD *)(a2 + 808) = LastLsn;
  *(_QWORD *)(a2 + 1040) = LastLsn;
  v179[13] = LastLsn;
  LfsWriteRestartArea(*(_QWORD *)(a2 + 224), 112LL, v179, v140, a2 + 808);
  if ( (v64[3] & 0x200) != 0 )
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 7040), qword_1C00875E0);
    v27 = v128;
    v130 = v129;
  }
  v71 = a4;
  if ( a4 )
  {
    *(_DWORD *)(a2 + 4776) = *(_DWORD *)(a2 + 4772);
    *(_DWORD *)(a2 + 4780) = 0;
    *(_QWORD *)(a2 + 1320) = 0LL;
    *(_QWORD *)(a2 + 1040) = *(_QWORD *)(a2 + 808);
    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
    *(_DWORD *)(a2 + 5040) = 32;
  }
  *(_QWORD *)(a2 + 1288) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v72 = v127;
LABEL_313:
  if ( v131 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v72 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 816));
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v115 = v147;
  if ( v147 )
    ExFreePoolWithTag(v147, 0);
  v116 = Context1;
  if ( *((_DWORD *)Context1 + 6) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
    NtfsFreeRestartTableIndex(a2 + 1048, v116[6]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
    v116[6] = 0;
  }
  if ( v132 )
    NtfsReleaseAllFiles(v116, a2, 6LL);
  v117 = v130;
  if ( v130 )
  {
    if ( v71 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
      *(_BYTE *)(a2 + 1265) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    v117 = 0;
    v129 = 0;
  }
  v118 = a3;
  if ( !a3 && (!v149 || v71) )
    NtfsReleaseCheckpointSynchronization((__int64)v116, a2, 19);
  if ( (_BYTE)v143 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v117 = v129;
  }
  if ( v71 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
      goto LABEL_337;
    v124 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
LABEL_403:
    LODWORD(Timeout) = v141;
    McTemplateK0pq((__int64)v115, v124, v177, a2, Timeout);
    goto LABEL_337;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
  {
    v124 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
    goto LABEL_403;
  }
LABEL_337:
  IoClearActivityIdThread(v166);
  if ( a3 )
    goto LABEL_342;
  if ( !v117 )
    v117 = NtfsAcquireSharedVcb(v116, a2, 0LL);
  if ( !v117 )
    goto LABEL_345;
  if ( (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_342:
    v119 = IoSetActivityIdThread(v177);
    NtfsFreeRecentlyDeallocated(v116, a2, v161, 0LL);
    IoClearActivityIdThread(v119);
    v118 = a3;
  }
  if ( v117 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
LABEL_345:
  if ( !v71 && v149 && !v118 )
    NtfsTrimUsnJournal((__int64)v116, *(_QWORD *)(a2 + 40), 0, 0LL);
}
