/*
 * XREFs of NtfsFspCloseInternal @ 0x1C010F9C0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsFspClose @ 0x1C01460C0 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C020D610 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0228598 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsRemoveClose @ 0x1C0015C50 (NtfsRemoveClose.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsQueueClose @ 0x1C0022EE0 (NtfsQueueClose.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r15
  int v9; // r14d
  _QWORD *v10; // rax
  __int64 v11; // rsi
  __int128 *v12; // rcx
  const GUID *v13; // rcx
  struct _MCGEN_TRACE_CONTEXT *v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r15
  int v17; // r12d
  char v18; // r13
  unsigned int v19; // ebx
  struct _MCGEN_TRACE_CONTEXT *v20; // rcx
  bool v21; // sf
  struct _MCGEN_TRACE_CONTEXT *v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-138h]
  __int64 v24; // [rsp+20h] [rbp-138h]
  __int64 v25; // [rsp+20h] [rbp-138h]
  char v27; // [rsp+51h] [rbp-107h]
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v29; // [rsp+60h] [rbp-F8h]
  char v30[15]; // [rsp+61h] [rbp-F7h] BYREF
  char v31; // [rsp+70h] [rbp-E8h]
  _DWORD *v32; // [rsp+78h] [rbp-E0h] BYREF
  int v33; // [rsp+80h] [rbp-D8h]
  __int64 v34; // [rsp+88h] [rbp-D0h]
  _WORD *v35; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+98h] [rbp-C0h]
  ULONG_PTR v37; // [rsp+A0h] [rbp-B8h]
  _QWORD v38[6]; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v39[40]; // [rsp+D8h] [rbp-80h] BYREF
  const GUID *v40; // [rsp+100h] [rbp-58h]
  __int128 v41; // [rsp+108h] [rbp-50h] BYREF

  v5 = a4;
  v7 = a2;
  v34 = a2;
  v31 = a3;
  v38[4] = a2;
  v30[7] = a4;
  memset(v39, 0, sizeof(v39));
  v9 = 0;
  Status = 0;
  v27 = 0;
  v40 = 0LL;
  v41 = 0uLL;
  KeEnterCriticalRegion();
  if ( a1 )
  {
    v32 = a1;
  }
  else
  {
    v32 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v32);
    a1 = v32;
    if ( !v32 )
    {
      KeAcquireGuardedMutex(&stru_1C008F668);
      v27 = 1;
      a1 = qword_1C008F6A0;
      v32 = qword_1C008F6A0;
      v35 = qword_1C008F6A0;
      if ( qword_1C008F6A0 )
        memset(qword_1C008F6A0, 0, 0x1F0uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v35) )
        v35[1] = 600;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v29 = a3 == 0;
  v37 = NtfsInitializeTopLevelIrp((ULONG_PTR)v39, 1, 0);
  do
  {
    v10 = NtfsRemoveClose(v7, v29, v5, a5, v30);
    v11 = (__int64)v10;
    v38[1] = v10;
    if ( !v10 )
      break;
    v12 = (__int128 *)v10[4];
    if ( v12 )
    {
      v41 = *v12;
      v13 = (const GUID *)&v41;
    }
    else
    {
      v13 = 0LL;
    }
    v40 = v13;
    v36 = IoSetActivityIdThread(v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v23) = 2;
      McTemplateK0pq(v14, &WORKITEM_START, v40, v11, v23);
    }
    v15 = *(_QWORD *)(v11 + 56);
    v38[2] = v15;
    v38[0] = *(_QWORD *)(v11 + 64);
    v16 = *(_QWORD *)(v11 + 72);
    v38[3] = v16;
    v17 = *(unsigned __int8 *)(v11 + 80);
    v33 = v17;
    v18 = *(_BYTE *)(v11 + 81);
    v30[1] = v18;
    a1[1] = a1[1] & 0xFE6B4008 | 0x400;
    a1[2] |= 0x41u;
    if ( v30[0] )
      a1[3] |= 0x8000u;
    else
      a1[3] &= ~0x8000u;
    v19 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v37);
      if ( v19 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v19);
      v19 = NtfsCommonClose((_DWORD)a1, v15, *(_QWORD *)(v15 + 168), v34, (__int64)v38, v16, v17, v18, 1);
      Status = v19;
      if ( (v19 == -1073741432 || v19 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v32, v19, 525201LL);
        NtfsExtendedCompleteRequestInternal((__int64)v32, 0LL, v19, 0, (v19 & 0x80000000) == 0);
        if ( v27 )
          KeReleaseGuardedMutex(&stru_1C008F668);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(v25) = 2;
          McTemplateK0pq(v22, &WORKITEM_COMPLETE, v40, v11, v25);
        }
        IoClearActivityIdThread(v36);
        NtfsQueueClose(0LL, v11, 0);
        KeLeaveCriticalRegion();
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v19, 525227LL);
        ExRaiseStatus(v19);
      }
    }
    while ( v19 == -1073741432 || v19 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v24) = 2;
      McTemplateK0pq(v20, &WORKITEM_COMPLETE, v40, v11, v24);
    }
    IoClearActivityIdThread(v36);
    ++dword_1C009405C;
    if ( ExQueryDepthSList(&NtfsCloseEntryLookasideList) < (unsigned __int16)word_1C0094050 )
    {
      ExpInterlockedPushEntrySList(&NtfsCloseEntryLookasideList, (PSLIST_ENTRY)v11);
    }
    else
    {
      ++dword_1C0094060;
      ((void (__fastcall *)(__int64))qword_1C0094078)(v11);
    }
    v9 = 0;
    v7 = v34;
    v5 = a4;
  }
  while ( v31 );
  if ( !NtfsStatusDebugFlags )
    goto LABEL_26;
  v21 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal((__int64)v32, (unsigned int)Status, 525256LL);
LABEL_26:
    v21 = Status < 0;
  }
  if ( !v21 )
    v9 = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v32, 0LL, Status, 0, v9);
  if ( v27 )
    KeReleaseGuardedMutex(&stru_1C008F668);
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 280));
  KeLeaveCriticalRegion();
}
