/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00D9140
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C00487E8 (NtfsPurgeLogFile.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00E4170 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01FA0C0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01FA2B8 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000ECF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsCalculateNamedBytes @ 0x1C000F560 (NtfsCalculateNamedBytes.c)
 *     NtfsQueryLogFileUsage @ 0x1C0011360 (NtfsQueryLogFileUsage.c)
 *     InitializeNewTable @ 0x1C001345C (InitializeNewTable.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsFlushDiskCache @ 0x1C0023B50 (NtfsFlushDiskCache.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024418 (NtfsFreeAttributeEntry.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     McTemplateK0phh @ 0x1C00481C8 (McTemplateK0phh.c)
 *     WPP_SF_qdd @ 0x1C00488F4 (WPP_SF_qdd.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00D6060 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     LookupLcns @ 0x1C00D9048 (LookupLcns.c)
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     LfsSetDurableLsn @ 0x1C00E2588 (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00E26AC (LfsQueryLogFileInformation.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0107780 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     LfsResetUndoTotal @ 0x1C011E7B0 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C0120A4C (LfsWriteRestartArea.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0126230 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0127ED8 (NtfsFreeRestartTable.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C013E09C (NtfsFlushLsnStreams.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C014BD28 (LfsGetActiveLsnRange.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateOatVersion @ 0x1C0177BEC (NtfsUpdateOatVersion.c)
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
  char v7; // r12
  DWORD LowPart; // eax
  char v12; // r13
  int v13; // edi
  int v15; // edi
  NTSTATUS v16; // r12d
  char v17; // r12
  signed __int64 v18; // rax
  char v19; // r14
  int v20; // r9d
  struct _ERESOURCE *v21; // rdi
  char v22; // bl
  int v23; // r9d
  int v24; // ecx
  PDEVICE_OBJECT v25; // rcx
  GUID *v26; // rax
  GUID *ActivityIdThread; // rax
  GUID *v28; // rcx
  const EVENT_DESCRIPTOR *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 LastLsn; // rdi
  int v35; // r9d
  int v36; // r8d
  __int64 i; // rbx
  __int16 v38; // r13
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rax
  unsigned int v42; // ebx
  void *v43; // r14
  void *v44; // r12
  LARGE_INTEGER v45; // rbx
  __int64 FirstRestartTable; // rax
  __int64 v47; // rcx
  unsigned __int16 *v48; // rax
  char v49; // r14
  unsigned int v50; // edx
  int v51; // eax
  __int64 NextRestartTable; // rbx
  unsigned int v53; // eax
  int v54; // r8d
  PDEVICE_OBJECT v55; // rcx
  unsigned __int16 v56; // dx
  __int64 v57; // rbx
  unsigned __int16 *v58; // rdx
  __int64 v59; // rcx
  LARGE_INTEGER v60; // rdx
  ULONG v61; // edi
  int v62; // r8d
  char v63; // r14
  char v64; // di
  __int64 v65; // r14
  unsigned __int16 *v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rax
  unsigned int v70; // r9d
  __int64 v71; // r8
  _QWORD *v72; // rax
  unsigned int v73; // eax
  __int16 v74; // r14
  __int64 v75; // rax
  unsigned __int16 v76; // dx
  unsigned int v77; // ecx
  int v78; // eax
  unsigned int v79; // r14d
  _WORD *v80; // r12
  struct _ERESOURCE *v81; // r13
  __int64 j; // r14
  char v83; // al
  __int64 v84; // rax
  BOOL v85; // eax
  __int64 *v86; // r9
  bool v87; // zf
  int v88; // eax
  unsigned int v89; // r12d
  unsigned __int16 *v90; // r13
  unsigned __int16 *v91; // rdx
  unsigned int k; // ecx
  int v93; // r13d
  unsigned int v94; // r13d
  unsigned __int16 *v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // rax
  char v101; // bl
  const EVENT_DESCRIPTOR *v102; // rdx
  __int64 v103; // rbx
  int v104; // r8d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-4A8h]
  __int64 v106; // [rsp+28h] [rbp-4A0h]
  char v107; // [rsp+70h] [rbp-458h] BYREF
  char v108; // [rsp+71h] [rbp-457h]
  char v109; // [rsp+72h] [rbp-456h]
  char v110; // [rsp+73h] [rbp-455h]
  char v111; // [rsp+74h] [rbp-454h]
  char v112; // [rsp+75h] [rbp-453h]
  char v113[4]; // [rsp+78h] [rbp-450h] BYREF
  char v114; // [rsp+7Ch] [rbp-44Ch]
  char v115; // [rsp+7Dh] [rbp-44Bh]
  int v116; // [rsp+80h] [rbp-448h]
  int v117; // [rsp+84h] [rbp-444h]
  int v118; // [rsp+88h] [rbp-440h] BYREF
  unsigned int v119; // [rsp+8Ch] [rbp-43Ch]
  DWORD v120; // [rsp+94h] [rbp-434h]
  PVOID PoolWithTag; // [rsp+98h] [rbp-430h]
  unsigned int RestartTableIndex; // [rsp+A0h] [rbp-428h] BYREF
  KPRIORITY Priority; // [rsp+A4h] [rbp-424h]
  _QWORD v124[2]; // [rsp+A8h] [rbp-420h] BYREF
  PVOID P; // [rsp+B8h] [rbp-410h]
  _BYTE *Context2; // [rsp+C0h] [rbp-408h] BYREF
  __int64 v127; // [rsp+C8h] [rbp-400h]
  PVOID Object; // [rsp+D0h] [rbp-3F8h]
  __int64 v129; // [rsp+D8h] [rbp-3F0h]
  __int64 v130; // [rsp+E0h] [rbp-3E8h]
  int *v131; // [rsp+E8h] [rbp-3E0h]
  LARGE_INTEGER v132; // [rsp+F0h] [rbp-3D8h]
  __int64 v133; // [rsp+F8h] [rbp-3D0h]
  unsigned __int16 *v134; // [rsp+100h] [rbp-3C8h]
  void *v135; // [rsp+108h] [rbp-3C0h]
  __int64 v136; // [rsp+110h] [rbp-3B8h]
  __int64 v137; // [rsp+118h] [rbp-3B0h]
  unsigned int v138; // [rsp+120h] [rbp-3A8h]
  LARGE_INTEGER FileOffset; // [rsp+128h] [rbp-3A0h] BYREF
  _WORD *v140; // [rsp+130h] [rbp-398h]
  __int64 v141; // [rsp+138h] [rbp-390h]
  __int64 v142; // [rsp+140h] [rbp-388h]
  unsigned int *v143; // [rsp+148h] [rbp-380h]
  int v144; // [rsp+150h] [rbp-378h] BYREF
  __int64 v145; // [rsp+158h] [rbp-370h] BYREF
  __int64 v146; // [rsp+160h] [rbp-368h]
  __int64 v147; // [rsp+168h] [rbp-360h]
  unsigned __int16 *v148; // [rsp+170h] [rbp-358h]
  _QWORD *v149; // [rsp+178h] [rbp-350h] BYREF
  int v150; // [rsp+180h] [rbp-348h]
  __int64 v151; // [rsp+188h] [rbp-340h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+190h] [rbp-338h] BYREF
  _BYTE Resource[224]; // [rsp+1A0h] [rbp-328h] BYREF
  _BYTE v154[208]; // [rsp+280h] [rbp-248h] BYREF
  void *v155; // [rsp+350h] [rbp-178h]
  const GUID *v156; // [rsp+360h] [rbp-168h]
  GUID v157; // [rsp+368h] [rbp-160h] BYREF
  _QWORD v158[14]; // [rsp+380h] [rbp-148h] BYREF
  _QWORD v159[5]; // [rsp+3F0h] [rbp-D8h] BYREF
  __int64 v160; // [rsp+418h] [rbp-B0h] BYREF
  __int64 v161; // [rsp+420h] [rbp-A8h] BYREF
  _QWORD v162[10]; // [rsp+430h] [rbp-98h] BYREF

  v7 = a4;
  v143 = Context1;
  v124[1] = a2;
  P = 0LL;
  v140 = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  PoolWithTag = 0LL;
  LowPart = NtfsLarge0.LowPart;
  v132 = NtfsLarge0;
  v137 = 0LL;
  v119 = 0;
  v110 = 0;
  v107 = 0;
  v108 = 0;
  v111 = 0;
  LOBYTE(LowPart) = 0;
  v120 = LowPart;
  v112 = 0;
  v109 = 0;
  v12 = 0;
  *(_WORD *)v113 = 0;
  v118 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !a4 && *(_BYTE *)(a2 + 8282) )
    NtfsFspCloseInternal(a2, 0LL, 0LL, 0LL);
  if ( a3 )
  {
    v17 = a6;
    v19 = a4;
    goto LABEL_61;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  v13 = *(_DWORD *)(a2 + 556);
  if ( (v13 & 0x12) == 0 )
  {
LABEL_13:
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
    {
      v17 = a6;
      if ( (a6 & 0xC) != 0 || !a4 || a7 == *(_QWORD *)(a2 + 808) || (v13 & 0x24) == 0 )
      {
        if ( (Context1[3] & 0x200) == 0 )
          goto LABEL_28;
        v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7320), 0LL);
        if ( !v18 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (Context1[3] & 0x100000) == 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
              a2);
          }
LABEL_28:
          *(_DWORD *)(a2 + 556) |= 0x12u;
          *(_QWORD *)(a2 + 5312) = KeGetCurrentThread();
          KeClearEvent((PRKEVENT)(a2 + 616));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
          v19 = a4;
          if ( NtfsLWWaitLogThreshold )
          {
            if ( a4 )
            {
LABEL_56:
              Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
              v24 = (unsigned __int8)v120;
              if ( Priority != 16 )
                v24 = 1;
              v120 = v24;
              v112 = v24;
LABEL_61:
              memset(v158, 0, sizeof(v158));
              memset(Resource, 0, sizeof(Resource));
              if ( a3 )
              {
                if ( v19 )
                {
                  v119 = 1;
                  if ( (v17 & 4) != 0 )
                  {
                    v119 = v17 & 8 | 3;
                    if ( (dword_1C0090350 & 0x1000) != 0 )
                      v119 = v17 & 8 | 7;
                  }
                }
              }
              v25 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[3] & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                  a2);
              }
              if ( Context1 && (v26 = (GUID *)*((_QWORD *)Context1 + 10)) != 0LL )
              {
                v157 = *v26;
                ActivityIdThread = &v157;
                v28 = &v157;
              }
              else
              {
                ActivityIdThread = (GUID *)IoGetActivityIdThread(v25);
                if ( ActivityIdThread )
                {
                  v157 = *ActivityIdThread;
                  v28 = &v157;
                  v156 = &v157;
                  goto LABEL_79;
                }
                v28 = 0LL;
              }
              v156 = ActivityIdThread;
LABEL_79:
              v146 = IoSetActivityIdThread(v28);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x3000) == 0 )
                goto LABEL_88;
              if ( !v12 )
                NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), v113);
              if ( v19 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
                  goto LABEL_88;
                v29 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
                  goto LABEL_88;
                v29 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
              }
              McTemplateK0phh(
                (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
                v29,
                v156,
                0LL,
                *((_WORD *)Context1 + 176),
                v113[0]);
LABEL_88:
              v117 = 0;
              v30 = *(_QWORD *)(a2 + 40);
              if ( v30 )
              {
                NtfsAcquireResourceShared((__int64)Context1, v30, 1u);
                ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
                v31 = *(_QWORD *)(a2 + 1960);
                if ( v31 == a2 + 1960 )
                  v32 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
                else
                  v32 = *(_QWORD *)(*(_QWORD *)(v31 - 24) + 280LL);
                v147 = v32;
                v142 = v32;
                ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
                v33 = *(_QWORD *)(a2 + 40);
                if ( *(_WORD *)v33 == 1794 )
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v33 + 104) + 64LL));
                else
                  ExReleaseResourceLite(*(PERESOURCE *)(v33 + 8));
              }
              else
              {
                v142 = v147;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
              v108 = 1;
              if ( (v17 & 1) != 0 )
              {
                memset(v159, 0, sizeof(v159));
                v160 = 0LL;
                v161 = 0LL;
                v149 = v159;
                v150 = 56;
                RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1048);
                v145 = 0LL;
                LfsGetActiveLsnRange(*(_QWORD *)(a2 + 224), &v160, &v161);
                LfsWrite(
                  *(_QWORD *)(a2 + 224),
                  1,
                  (int)&v149,
                  1,
                  (__int64)&RestartTableIndex,
                  v145,
                  v145,
                  0,
                  v17 & 3,
                  0LL,
                  (__int64)&v145);
                NtfsFreeRestartTableIndex(a2 + 1048, RestartTableIndex);
                NtfsCommitCurrentTransaction((__int64)Context1);
              }
              LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
              v158[1] = LastLsn;
              v136 = LastLsn;
              v124[0] = LastLsn;
              ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
              v108 = 0;
              if ( a4 )
              {
                v35 = *(_DWORD *)(a2 + 4784) + 1;
                *(_DWORD *)(a2 + 4784) = v35;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  LODWORD(Timeout) = v35;
                  WPP_SF_qD(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xFu,
                    (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                    a2,
                    Timeout,
                    v106);
                }
                if ( a5 )
                {
                  NtfsAcquireAllFiles(Context1, a2, 7LL);
                  v111 = 1;
                }
                else
                {
                  NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
                  v109 = 1;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
                  *(_BYTE *)(a2 + 1265) = 1;
                  v38 = *(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL);
                  if ( v38 )
                    KeClearEvent((PRKEVENT)(a2 + 5288));
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                  if ( v38 )
                    KeWaitForSingleObject((PVOID)(a2 + 5288), Executive, 0, 0, 0LL);
                }
                if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
                  v107 = 1;
                  LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 1LL, 4294959104LL);
                  if ( a5 )
                  {
                    NtfsFlushVolume(Context1, a2, 1LL);
                    for ( i = NtfsGetFirstRestartTable(a2 + 816); i; i = NtfsGetNextRestartTable(a2 + 816, i) )
                      NtfsFreeAttributeEntry(a2, i);
                  }
                  else
                  {
                    LOBYTE(v36) = 1;
                    NtfsFlushLsnStreams((_DWORD)Context1, a2, v36, 0, (__int64)&v107);
                  }
                  *(_DWORD *)(a2 + 556) |= 4u;
                  while ( 1 )
                  {
                    v39 = *(_QWORD **)(a2 + 4848);
                    if ( v39 == (_QWORD *)(a2 + 4848) )
                      break;
                    v40 = *v39;
                    v41 = (_QWORD *)v39[1];
                    if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v41 != v39 )
                      __fastfail(3u);
                    *v41 = v40;
                    *(_QWORD *)(v40 + 8) = v41;
                    ExFreePoolWithTag(v39, 0);
                  }
                  v42 = 1;
                  if ( *(_DWORD *)(a2 + 4812) > 1u )
                    v42 = *(_DWORD *)(a2 + 4812);
                  InitializeNewTable(0x28u, 8u, v42 >= 2, (__int64)v154);
                  v43 = v155;
                  v135 = v155;
                  if ( v42 < 2 )
                    InitializeNewTable(0x28u, 5u, 0, (__int64)v154);
                  else
                    InitializeNewTable(0x30u, 5u, 1u, (__int64)v154);
                  v44 = v155;
                  PoolWithTag = v155;
                  ExFreePoolWithTag(*(PVOID *)(a2 + 1024), 0);
                  *(_QWORD *)(a2 + 1024) = v43;
                  v135 = 0LL;
                  if ( v42 != *(_DWORD *)(a2 + 4812) )
                    NtfsUpdateOatVersion(a2, v42);
                  NtfsCommitCurrentTransaction((__int64)Context1);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
                  v108 = 1;
                  ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
                  *(_QWORD *)(a2 + 1256) = v44;
                  PoolWithTag = 0LL;
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                  v108 = 0;
                  v158[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
                  v45 = v132;
LABEL_313:
                  if ( v45.QuadPart )
                  {
                    if ( v45.QuadPart < LastLsn )
                      LastLsn = v45.QuadPart;
                    v136 = LastLsn;
                  }
                  v158[0] = *(unsigned int *)(a2 + 4812);
                  v158[9] = *(_QWORD *)(a2 + 1304);
                  v158[10] = *(unsigned int *)(a2 + 348);
                  v158[11] = *(_QWORD *)(a2 + 1928);
                  v158[12] = *(_QWORD *)(a2 + 1936);
                  v137 = *(_QWORD *)(a2 + 40);
                  if ( v137 )
                  {
                    v100 = v142;
                    *(_QWORD *)(a2 + 1920) = v142;
                    v158[8] = v100;
                  }
                  *(_QWORD *)(a2 + 808) = LastLsn;
                  *(_QWORD *)(a2 + 1040) = LastLsn;
                  v158[13] = LastLsn;
                  LfsWriteRestartArea(*(_QWORD *)(a2 + 224), 112LL, v158, v119, a2 + 808);
                  if ( (Context1[3] & 0x200) != 0 )
                    _InterlockedExchange64((volatile __int64 *)(a2 + 7320), qword_1C0090728);
                  v64 = a4;
                  if ( a4 )
                  {
                    *(_DWORD *)(a2 + 4776) = *(_DWORD *)(a2 + 4772);
                    *(_DWORD *)(a2 + 4780) = 0;
                    *(_QWORD *)(a2 + 1320) = 0LL;
                    *(_QWORD *)(a2 + 1040) = *(_QWORD *)(a2 + 808);
                    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
                    *(_DWORD *)(a2 + 5320) = 32;
                  }
                  *(_QWORD *)(a2 + 1288) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
                  v134 = 0LL;
                  v135 = 0LL;
                  goto LABEL_324;
                }
LABEL_218:
                v64 = a4;
LABEL_324:
                v49 = v108;
LABEL_325:
                if ( v110 )
                  NtfsFreeRestartTable((PERESOURCE)Resource);
                if ( v107 )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 816));
                  v107 = 0;
                }
                if ( v49 )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                }
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( PoolWithTag )
                  ExFreePoolWithTag(PoolWithTag, 0);
                if ( Context1[5] )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
                  NtfsFreeRestartTableIndex(a2 + 1048, Context1[5]);
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                  Context1[5] = 0;
                }
                if ( v111 )
                  NtfsReleaseAllFiles(Context1, a2, 6LL);
                if ( v109 )
                {
                  if ( v64 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
                    *(_BYTE *)(a2 + 1265) = 0;
                    ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                  }
                  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
                  v109 = 0;
                }
                v101 = a3;
                if ( !a3 && (!v137 || v64) )
                  NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
                if ( (_BYTE)v120 )
                  KeSetPriorityThread(KeGetCurrentThread(), Priority);
                if ( v64 )
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
                    goto LABEL_355;
                  v102 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
                }
                else
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
                    goto LABEL_355;
                  v102 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
                }
                LODWORD(Timeout) = v118;
                McTemplateK0pq((__int64)&NtfsGeneralEventProvider_Context, v102, v156, 0LL, (__int64)Timeout);
LABEL_355:
                IoClearActivityIdThread(v146);
                if ( a3 )
                  goto LABEL_360;
                if ( !v109 )
                  v109 = NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
                if ( v109 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
                {
LABEL_360:
                  v103 = IoSetActivityIdThread(v156);
                  NtfsFreeRecentlyDeallocated(Context1, a2, v124, 0LL);
                  IoClearActivityIdThread(v103);
                  v101 = a3;
                }
                if ( v109 )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
                  v109 = 0;
                }
                if ( !v64 && v137 && !v101 )
                  NtfsTrimUsnJournal(Context1, *(_QWORD *)(a2 + 40), 0LL, 0LL);
                return;
              }
              v116 = 0;
              ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1048), 1u);
              ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1152), 1u);
              v108 = 1;
              FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1048);
              v141 = FirstRestartTable;
              while ( FirstRestartTable )
              {
                v47 = *(_QWORD *)(FirstRestartTable + 8);
                if ( v47 )
                {
                  if ( v47 < LastLsn )
                    LastLsn = *(_QWORD *)(FirstRestartTable + 8);
                  v136 = LastLsn;
                }
                FirstRestartTable = NtfsGetNextRestartTable(a2 + 1048, FirstRestartTable);
                v141 = FirstRestartTable;
              }
              if ( *(_DWORD *)(a2 + 1280) )
              {
                if ( *(_QWORD *)(a2 + 1272) < LastLsn )
                  LastLsn = *(_QWORD *)(a2 + 1272);
                v136 = LastLsn;
              }
              v124[0] = LastLsn;
              v48 = *(unsigned __int16 **)(a2 + 1256);
              if ( v48[2] )
              {
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v48 * (unsigned int)v48[1] + 24, 0x4C46744Eu);
                memmove(
                  PoolWithTag,
                  *(const void **)(a2 + 1256),
                  **(unsigned __int16 **)(a2 + 1256) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1256) + 2LL)
                + 24);
                HIDWORD(v158[7]) = **(unsigned __int16 **)(a2 + 1256)
                                 * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1256) + 2LL)
                                 + 24;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
              v49 = 0;
              v108 = 0;
              v50 = *(_DWORD *)(a2 + 4812);
              v51 = 44;
              if ( v50 )
                v51 = 40;
              NtfsInitializeRestartTable(
                v51 + 8 * (*(_DWORD *)(a2 + 396) - 1),
                *(_DWORD *)(a2 + 5320),
                v50 >= 2,
                0,
                (PERESOURCE)Resource);
              ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
              v110 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
              v107 = 1;
              if ( *(_DWORD *)(a2 + 4812) < 2u )
                v117 = NtfsCalculateNamedBytes((__int64)Context1, a2);
              v127 = 0LL;
              Object = 0LL;
              v130 = 0LL;
              Context2 = Resource;
              v129 = 0x7FFFFFFFFFFFFFFFLL;
              v131 = &v118;
              CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
              v45.QuadPart = v129;
              v132.QuadPart = v129;
              if ( (_BYTE)v130 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 816));
                v107 = 0;
                if ( Object )
                {
                  ObfDereferenceObject(Object);
                  Object = 0LL;
                }
                NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
                v109 = 1;
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
                v107 = 1;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x10u,
                    (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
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
                    (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                    a2);
                }
                v127 = 0LL;
                Object = 0LL;
                v130 = 0LL;
                v131 = 0LL;
                Context2 = Resource;
                v129 = 0x7FFFFFFFFFFFFFFFLL;
                NextRestartTable = NtfsGetFirstRestartTable(Resource);
                v133 = NextRestartTable;
                while ( NextRestartTable )
                {
                  v53 = NextRestartTable - *(_DWORD *)&Resource[208];
                  if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
                    v53 = (v53 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
                  NtfsFreeRestartTableIndex((__int64)Resource, v53);
                  NextRestartTable = NtfsGetNextRestartTable(Resource, NextRestartTable);
                  v133 = NextRestartTable;
                }
                if ( *(_DWORD *)(a2 + 4812) < 2u )
                  v117 = NtfsCalculateNamedBytes((__int64)Context1, a2);
                CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
                v45.QuadPart = v129;
                v132.QuadPart = v129;
                if ( (_BYTE)v130 )
                {
                  v104 = *(_DWORD *)(a2 + 4796) + 1;
                  *(_DWORD *)(a2 + 4796) = v104;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (!Context1 || (Context1[3] & 0x100000) == 0) )
                  {
                    LODWORD(Timeout) = v104;
                    WPP_SF_qD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x12u,
                      (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                      a2,
                      Timeout,
                      v106);
                  }
                  if ( Object )
                  {
                    ObfDereferenceObject(Object);
                    Object = 0LL;
                  }
                  Context1[88] = 1;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225864LL, 1444559LL);
                  NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1444559LL);
                }
                v54 = *(_DWORD *)(a2 + 4792) + 1;
                *(_DWORD *)(a2 + 4792) = v54;
                v55 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  v56 = 19;
LABEL_184:
                  LODWORD(Timeout) = v54;
                  WPP_SF_qD(
                    *((_QWORD *)v55 + 3),
                    v56,
                    (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                    a2,
                    Timeout,
                    v106);
                }
              }
              else
              {
                v54 = *(_DWORD *)(a2 + 4788) + 1;
                *(_DWORD *)(a2 + 4788) = v54;
                v55 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  v56 = 20;
                  goto LABEL_184;
                }
              }
              *(_DWORD *)(a2 + 5320) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
              if ( v45.QuadPart == *(_QWORD *)(a2 + 1312) )
              {
                if ( v107 )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 816));
                  v107 = 0;
                }
                if ( Object )
                {
                  v57 = *((_QWORD *)Object + 3);
                  v58 = (unsigned __int16 *)*((_QWORD *)Context2 + 26);
                  if ( (v58[3] & 1) != 0 )
                    v59 = (__int64)v58 + ((_DWORD)v127 - 1) * (unsigned int)*v58 + 24;
                  else
                    v59 = (__int64)v58 + (unsigned int)v127;
                  v133 = v59;
                  if ( *(_DWORD *)(a2 + 4812) )
                    v60 = *(LARGE_INTEGER *)(v59 + 16);
                  else
                    v60 = *(LARGE_INTEGER *)(v59 + 20);
                  FileOffset = v60;
                  v61 = *(_DWORD *)(v59 + 8);
                  if ( v57 == *(_QWORD *)(a2 + 40) )
                    FileOffset.QuadPart = v60.QuadPart + *(_QWORD *)(a2 + 1936);
                  v62 = *(_DWORD *)(a2 + 4808) + 1;
                  *(_DWORD *)(a2 + 4808) = v62;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (!Context1 || (Context1[3] & 0x100000) == 0) )
                  {
                    LODWORD(Timeout) = v62;
                    WPP_SF_qD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x15u,
                      (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                      a2,
                      Timeout);
                  }
                  LOBYTE(v60.LowPart) = 1;
                  v63 = ((__int64 (__fastcall *)(_QWORD, _QWORD))NtfsAcquireScbForLazyWrite)(
                          v57,
                          (LARGE_INTEGER)v60.QuadPart);
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (!Context1 || (Context1[3] & 0x100000) == 0) )
                  {
                    WPP_SF_qq(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x16u,
                      (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                      a2,
                      *(_QWORD *)(*(_QWORD *)(v57 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
                  }
                  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v57 + 272) + 16LL), &FileOffset, v61, &IoStatus);
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (!Context1 || (Context1[3] & 0x100000) == 0) )
                  {
                    WPP_SF_qq(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x17u,
                      (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                      a2,
                      (__int64)Object);
                  }
                  if ( v63 )
                    NtfsReleaseScbFromLazyWrite(v57);
                  ObfDereferenceObject(Object);
                  goto LABEL_218;
                }
LABEL_269:
                v64 = 0;
                goto LABEL_325;
              }
              if ( Object )
                ObfDereferenceObject(Object);
              if ( v45.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                *(LARGE_INTEGER *)(a2 + 1312) = v45;
              if ( v45.QuadPart )
              {
                if ( v45.QuadPart < *(_QWORD *)(a2 + 1040) )
                  v45 = *(LARGE_INTEGER *)(a2 + 1040);
                v132 = v45;
              }
              v65 = NtfsGetFirstRestartTable(Resource);
              v133 = v65;
              while ( v65 )
              {
                if ( *(_DWORD *)(v65 + 8) )
                {
                  v66 = *(unsigned __int16 **)(a2 + 1024);
                  if ( (v66[3] & 1) != 0 )
                    v67 = (__int64)v66 + (*(_DWORD *)(v65 + 4) - 1) * (unsigned int)*v66 + 24;
                  else
                    v67 = (__int64)v66 + *(unsigned int *)(v65 + 4);
                  *(_BYTE *)(v67 + 12) = 1;
                  *(_DWORD *)(v65 + 4) = *(_DWORD *)(*(_QWORD *)(v67 + 32) + 16LL);
                  v68 = *(_QWORD *)(*(_QWORD *)(v67 + 32) + 24LL);
                  v151 = v68;
                  if ( v68 == *(_QWORD *)(a2 + 40) )
                  {
                    v69 = *(_QWORD *)(a2 + 1936);
                    if ( *(_DWORD *)(a2 + 4812) )
                      *(_QWORD *)(v65 + 16) += v69;
                    else
                      *(_QWORD *)(v65 + 20) += v69;
                  }
                  v70 = (unsigned int)(*(_DWORD *)(v65 + 8) + *(_DWORD *)(a2 + 472)) >> *(_DWORD *)(a2 + 480);
                  *(_DWORD *)(v65 + 12) = v70;
                  if ( *(_DWORD *)(a2 + 4812) )
                  {
                    if ( *(_QWORD *)(v65 + 24) < v45.QuadPart )
                      *(LARGE_INTEGER *)(v65 + 24) = v45;
                    v71 = *(__int64 *)(v65 + 16) >> *(_DWORD *)(a2 + 480);
                    *(_QWORD *)(v65 + 16) = v71;
                    v72 = (_QWORD *)(v65 + 32);
                  }
                  else
                  {
                    *(_DWORD *)(v65 + 16) = 0;
                    if ( *(_QWORD *)(v65 + 28) < v45.QuadPart )
                      *(LARGE_INTEGER *)(v65 + 28) = v45;
                    v71 = *(__int64 *)(v65 + 20) >> *(_DWORD *)(a2 + 480);
                    *(_QWORD *)(v65 + 20) = v71;
                    v72 = (_QWORD *)(v65 + 36);
                  }
                  LookupLcns((__int64)Context1, v68, v71, v70, 0, v72);
                }
                else
                {
                  v73 = v65 - *(_DWORD *)&Resource[208];
                  if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
                    v73 = (v73 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
                  NtfsFreeRestartTableIndex((__int64)Resource, v73);
                }
                v65 = NtfsGetNextRestartTable(Resource, v65);
                v133 = v65;
              }
              if ( (*(_DWORD *)(a2 + 556) & 0x20) != 0
                && v158[1] == *(_QWORD *)(a2 + 1288)
                && !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
              {
                ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1048), 1u);
                v74 = *(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL);
                ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                if ( !v74 )
                {
                  if ( v158[1] == v124[0] )
                  {
                    memset(v162, 0, sizeof(v162));
                    v144 = 80;
                    LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), v162, &v144);
                    if ( v162[6] < v162[5]
                      && (*(_DWORD *)(a2 + 4) & 0x20) == 0
                      && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 208)) >= 0 )
                    {
                      LfsSetDurableLsn(*(_QWORD *)(a2 + 224), v162[5]);
                      ++v124[0];
                    }
                  }
                  if ( !v107 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
                    v107 = 1;
                  }
                  v75 = *(_QWORD *)(a2 + 1024);
                  if ( !*(_WORD *)(v75 + 4) && *(_WORD *)(v75 + 2) > 0x10u )
                  {
                    InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4812) >= 2u, (__int64)v154);
                    ExFreePoolWithTag(*(PVOID *)(a2 + 1024), 0);
                    *(_QWORD *)(a2 + 1024) = v155;
                    if ( *(_QWORD *)(a2 + 4840) != a2 + 816 )
                    {
                      InitializeNewTable(0x2Cu, 8u, 0, (__int64)v154);
                      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4840) + 208LL), 0);
                      *(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) = v155;
                    }
                  }
                  ExReleaseResourceLite((PERESOURCE)(a2 + 816));
                  v107 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
                  v49 = 1;
                  v108 = 1;
                  if ( !*(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) )
                  {
                    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
                    if ( *(_WORD *)(*(_QWORD *)(a2 + 1256) + 2LL) > 0xAu )
                    {
                      HIBYTE(v76) = 0;
                      v77 = 48;
                      if ( *(_DWORD *)(a2 + 4812) < 2u )
                        v77 = 40;
                      LOBYTE(v76) = *(_DWORD *)(a2 + 4812) >= 2u;
                      InitializeNewTable(v77, 5u, v76, (__int64)v154);
                      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
                      *(_QWORD *)(a2 + 1256) = v155;
                    }
                  }
                  goto LABEL_269;
                }
              }
              *(_DWORD *)(a2 + 556) &= ~0x20u;
              v78 = v117;
              if ( v117 )
              {
                v117 += 4;
                v79 = v78 + 4;
                v80 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v78 + 4), 0x4C46744Eu);
                P = v80;
                memset(v80, 0, v79);
                v140 = v80;
              }
              else
              {
                v80 = v140;
              }
              v81 = (struct _ERESOURCE *)(a2 + 816);
              for ( j = NtfsGetFirstRestartTable(a2 + 816); j; j = NtfsGetNextRestartTable(a2 + 816, j) )
              {
                v83 = 0;
                v115 = 0;
                if ( !*(_BYTE *)(j + 12) && !*(_QWORD *)(*(_QWORD *)(j + 32) + 24LL) )
                {
                  NtfsFreeAttributeEntry(a2, j);
                  v83 = 1;
                  v115 = 1;
                }
                if ( *(_DWORD *)(a2 + 4812) < 2u && !v83 )
                {
                  v84 = *(_QWORD *)(j + 32);
                  if ( *(_WORD *)(v84 + 32) )
                  {
                    *v80 = *(_WORD *)(v84 + 16);
                    v80[1] = *(_WORD *)(*(_QWORD *)(j + 32) + 32LL);
                    memmove(
                      v80 + 2,
                      *(const void **)(*(_QWORD *)(j + 32) + 40LL),
                      *(unsigned __int16 *)(*(_QWORD *)(j + 32) + 32LL));
                    v80[((unsigned __int64)(unsigned __int16)v80[1] >> 1) + 2] = 0;
                    v80 = (_WORD *)((char *)v80 + (unsigned __int16)v80[1] + 6);
                    v140 = v80;
                  }
                }
              }
              if ( P )
                *(_DWORD *)v80 = 0;
              if ( *(_DWORD *)(a2 + 4812) >= 2u )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 816));
                v107 = 0;
              }
              else
              {
                if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) + 4LL) )
                {
                  v85 = EvaluateCurrentState((_DWORD **)&g_Feature_90852667_63898783_FeatureDescriptorDetails);
                  v86 = *(__int64 **)(*(_QWORD *)(a2 + 4840) + 208LL);
                  v87 = !v85;
                  v88 = *(unsigned __int16 *)v86;
                  if ( v87 )
                  {
                    v158[2] = NtfsWriteLog(
                                (__int64)Context1,
                                *(_QWORD *)(a2 + 48),
                                0LL,
                                29,
                                v86,
                                v88 * (unsigned int)*((unsigned __int16 *)v86 + 1) + 24,
                                0,
                                0LL,
                                0,
                                0LL,
                                0,
                                0,
                                0).QuadPart;
                  }
                  else
                  {
                    v89 = v88 * *((unsigned __int16 *)v86 + 1) + 24;
                    v90 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v89, 0x4C46744Eu);
                    v134 = v90;
                    memmove(v90, *(const void **)(*(_QWORD *)(a2 + 4840) + 208LL), v89);
                    if ( *(_DWORD *)(a2 + 4812) )
                    {
                      v91 = v90 + 12;
                      v148 = v90 + 12;
                      for ( k = 0; ; ++k )
                      {
                        v138 = k;
                        if ( k >= v90[1] )
                          break;
                        *((_QWORD *)v91 + 4) = 0LL;
                        v91 = (unsigned __int16 *)((char *)v91 + *v90);
                        v148 = v91;
                      }
                    }
                    v158[2] = NtfsWriteLog(
                                (__int64)Context1,
                                *(_QWORD *)(a2 + 48),
                                0LL,
                                29,
                                (__int64 *)v90,
                                v89,
                                0,
                                0LL,
                                0,
                                0LL,
                                0,
                                0,
                                0).QuadPart;
                    ExFreePoolWithTag(v90, 0);
                    v134 = 0LL;
                    v81 = (struct _ERESOURCE *)(a2 + 816);
                  }
                  LODWORD(v158[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL)
                                   * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) + 2LL)
                                   + 24;
                  v116 = 1;
                }
                ExReleaseResourceLite(v81);
                v107 = 0;
                v93 = v117;
                if ( v117 )
                {
                  v158[3] = NtfsWriteLog(
                              (__int64)Context1,
                              *(_QWORD *)(a2 + 48),
                              0LL,
                              30,
                              (__int64 *)P,
                              v117,
                              0,
                              0LL,
                              0,
                              0LL,
                              0,
                              0,
                              0).QuadPart;
                  HIDWORD(v158[6]) = v93;
                  v94 = 1;
                  v116 = 1;
LABEL_299:
                  if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
                  {
                    v158[4] = NtfsWriteLog(
                                (__int64)Context1,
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
                    LODWORD(v158[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                                     * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                     + 24;
                    v94 = 1;
                    v116 = 1;
                  }
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
                  v108 = 1;
                  *(_DWORD *)(a2 + 556) &= ~4u;
                  if ( PoolWithTag )
                  {
                    v158[5] = NtfsWriteLog(
                                (__int64)Context1,
                                *(_QWORD *)(a2 + 48),
                                0LL,
                                32,
                                (__int64 *)PoolWithTag,
                                SHIDWORD(v158[7]),
                                0,
                                0LL,
                                0,
                                0LL,
                                0,
                                0,
                                0).QuadPart;
                    v94 = 1;
                    v116 = 1;
                  }
                  v95 = *(unsigned __int16 **)(a2 + 1256);
                  if ( v95[2] <= v94 )
                  {
                    v96 = Context1[5];
                    if ( (_DWORD)v96 )
                    {
                      v97 = (v95[3] & 1) != 0
                          ? (__int64)v95 + ((_DWORD)v96 - 1) * (unsigned int)*v95 + 24
                          : (__int64)v95 + v96;
                      v141 = v97;
                      v98 = (unsigned int)(*(_DWORD *)(v97 + 32) + 2);
                      v99 = (unsigned int)(*(_DWORD *)(v97 + 36) + 8304);
                    }
                    else
                    {
                      v98 = 2LL;
                      v99 = 8304LL;
                    }
                    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), v98, v99);
                    if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
                      *(_DWORD *)(a2 + 556) |= 0x20u;
                  }
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1152));
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1048));
                  v108 = 0;
                  goto LABEL_313;
                }
              }
              v94 = v116;
              goto LABEL_299;
            }
            if ( (Context1[3] & 0x200) != 0 )
            {
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), v113);
              v12 = 1;
              if ( *(unsigned __int16 *)v113 >= (unsigned int)NtfsLWWaitLogThreshold )
              {
                v20 = *(_DWORD *)(a2 + 4804) + 1;
                *(_DWORD *)(a2 + 4804) = v20;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (Context1[3] & 0x100000) == 0 )
                {
                  LODWORD(v106) = v20;
                  WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
                }
                if ( (Context1[3] & 0x40000000) != 0
                  || (*(_DWORD *)(*((_QWORD *)Context1 + 13) + 12LL) & 0x40000000) != 0
                  || (v21 = (struct _ERESOURCE *)(a2 + 2152), ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2152))) )
                {
                  v21 = (struct _ERESOURCE *)(a2 + 2152);
                  v22 = 1;
                }
                else
                {
                  v22 = 0;
                }
                v114 = v22;
                _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
                if ( v22 )
                {
                  ExReleaseResourceLite(v21);
                  NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
                v107 = 1;
                LOBYTE(v23) = 1;
                NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v23, (__int64)&v107);
                if ( v107 )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 816));
                  v107 = 0;
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (Context1[3] & 0x100000) == 0 )
                {
                  WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xDu,
                    (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                    a2);
                }
                if ( v22 )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
                  NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
                }
                _InterlockedDecrement((volatile signed __int32 *)(a2 + 272));
                if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
                {
                  NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
                  return;
                }
              }
            }
          }
          if ( !a4 )
            goto LABEL_61;
          goto LABEL_56;
        }
        if ( (Context1[3] & 0x400) != 0 && v18 <= MEMORY[0xFFFFF78000000320] )
          goto LABEL_28;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
    return;
  }
  while ( 1 )
  {
    v15 = v13 & 2;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
    if ( !v7 )
      break;
    v16 = KeWaitForSingleObject((PVOID)(a2 + 616), Executive, 0, 0, 0LL);
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v16, 1443537LL);
      NtfsRaiseStatusInternal((__int64)Context1, v16, 0, 0, 1443537LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
    if ( v15 && (*(_BYTE *)(a2 + 556) & 4) != 0 )
      a7 = 0LL;
    v13 = *(_DWORD *)(a2 + 556);
    v7 = a4;
    if ( (v13 & 0x12) == 0 )
      goto LABEL_13;
  }
}
