/*
 * XREFs of NtfsFspCloseInternal @ 0x1C00E2840
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsFspClose @ 0x1C015C350 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0234B40 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0251F10 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0002F00 (NtfsQueueClose.c)
 *     NtfsRemoveClose @ 0x1C0003170 (NtfsRemoveClose.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r15
  _QWORD *v9; // rax
  __int64 v10; // rsi
  _OWORD *v11; // rcx
  const GUID *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r15
  int v16; // r12d
  char v17; // r13
  int v18; // edi
  __int64 v19; // rcx
  NTSTATUS v20; // ebx
  bool v21; // sf
  int v22; // edi
  NTSTATUS v23; // ebx
  bool v24; // sf
  __int64 v25; // rcx
  NTSTATUS v26; // ebx
  __int64 v27; // [rsp+20h] [rbp-138h]
  __int64 v28; // [rsp+20h] [rbp-138h]
  __int64 v29; // [rsp+20h] [rbp-138h]
  char v31; // [rsp+51h] [rbp-107h]
  char v32[2]; // [rsp+52h] [rbp-106h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v34; // [rsp+58h] [rbp-100h]
  char v35; // [rsp+60h] [rbp-F8h]
  char v36; // [rsp+61h] [rbp-F7h]
  char v37; // [rsp+68h] [rbp-F0h]
  char v38; // [rsp+70h] [rbp-E8h]
  _DWORD *v39; // [rsp+78h] [rbp-E0h] BYREF
  int v40; // [rsp+80h] [rbp-D8h]
  __int64 v41; // [rsp+88h] [rbp-D0h]
  _WORD *v42; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v45; // [rsp+A8h] [rbp-B0h]
  _QWORD *v46; // [rsp+B0h] [rbp-A8h]
  __int64 v47; // [rsp+B8h] [rbp-A0h]
  __int64 v48; // [rsp+C0h] [rbp-98h]
  __int64 v49; // [rsp+C8h] [rbp-90h]
  _BYTE v50[32]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-60h]
  const GUID *v52[3]; // [rsp+100h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a2;
  v41 = a2;
  v38 = a3;
  v49 = a2;
  v37 = a4;
  v34 = a5;
  memset(v50, 0, sizeof(v50));
  v51 = 0LL;
  v43 = 0LL;
  Status = 0;
  v31 = 0;
  v32[0] = 0;
  memset(v52, 0, sizeof(v52));
  KeEnterCriticalRegion();
  if ( a1 )
  {
    v39 = a1;
  }
  else
  {
    v39 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v39);
    a1 = v39;
    if ( !v39 )
    {
      KeAcquireGuardedMutex(&stru_1C0096770);
      v31 = 1;
      a1 = qword_1C00967A8;
      v39 = qword_1C00967A8;
      v42 = qword_1C00967A8;
      if ( qword_1C00967A8 )
        memset(qword_1C00967A8, 0, 0x1F0uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v42) )
        v42[1] = 600;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v35 = a3 == 0;
  v45 = NtfsInitializeTopLevelIrp((__int64)v50, 1, v7);
  do
  {
    v9 = NtfsRemoveClose(v7, v35, v5, v34, v32);
    v10 = (__int64)v9;
    v46 = v9;
    if ( !v9 )
      break;
    v11 = (_OWORD *)v9[4];
    if ( v11 )
    {
      *(_OWORD *)&v52[1] = *v11;
      v12 = (const GUID *)&v52[1];
    }
    else
    {
      v12 = 0LL;
    }
    v52[0] = v12;
    v44 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v27) = 2;
      McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_START, v52[0], v10, v27);
    }
    v14 = *(_QWORD *)(v10 + 56);
    v47 = v14;
    v43 = *(_QWORD *)(v10 + 64);
    v15 = *(_QWORD *)(v10 + 72);
    v48 = v15;
    v16 = *(unsigned __int8 *)(v10 + 80);
    v40 = v16;
    v17 = *(_BYTE *)(v10 + 81);
    v36 = v17;
    a1[1] &= 0xDE6B4008;
    a1[2] &= ~1u;
    a1[1] |= 0x400u;
    a1[3] |= 0x41u;
    if ( v32[0] )
      a1[4] |= 0x8000u;
    else
      a1[4] &= ~0x8000u;
    v18 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v45);
      if ( v18 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v18);
      v18 = NtfsCommonClose((_DWORD)a1, v14, *(_QWORD *)(v14 + 168), v41, (__int64)&v43, v15, v16, v17, 1);
      Status = v18;
      if ( (v18 == -1073741432 || v18 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        v23 = Status;
        if ( !NtfsStatusDebugFlags || Status == 294 )
          goto LABEL_53;
        v24 = Status < 0;
        if ( Status )
        {
          if ( (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v39, (unsigned int)Status, 525209LL);
          }
LABEL_53:
          v24 = v23 < 0;
        }
        NtfsExtendedCompleteRequestInternal((__int64)v39, 0LL, v23, 0LL, !v24);
        if ( v31 )
          KeReleaseGuardedMutex(&stru_1C0096770);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        {
          LODWORD(v29) = 2;
          McTemplateK0pq_EtwWriteTransfer(v25, &WORKITEM_COMPLETE, v52[0], v10, v29);
        }
        IoClearActivityIdThread(v44);
        NtfsQueueClose(0LL, v10, 0);
        KeLeaveCriticalRegion();
        v26 = Status;
        if ( NtfsStatusDebugFlags
          && Status != 294
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 525235LL);
        }
        ExRaiseStatus(v26);
      }
    }
    while ( v18 == -1073741432 || v18 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v28) = 2;
      McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_COMPLETE, v52[0], v10, v28);
    }
    IoClearActivityIdThread(v44);
    ++dword_1C00AF0DC;
    if ( ExQueryDepthSList(&NtfsCloseEntryLookasideList) < (unsigned __int16)word_1C00AF0D0 )
    {
      ExpInterlockedPushEntrySList(&NtfsCloseEntryLookasideList, (PSLIST_ENTRY)v10);
    }
    else
    {
      ++dword_1C00AF0E0;
      ((void (__fastcall *)(__int64))qword_1C00AF0F8)(v10);
    }
    v7 = v41;
    v5 = a4;
  }
  while ( v38 );
  v20 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v21 = Status < 0;
    if ( !Status )
      goto LABEL_27;
    if ( Status != 294
      && (unsigned int)(Status - 298) > 1
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && (unsigned int)(Status + 2147483643) > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v39, (unsigned int)Status, 525264LL);
    }
  }
  v21 = v20 < 0;
LABEL_27:
  v22 = !v21;
  NtfsExtendedCompleteRequestInternal((__int64)v39, 0LL, v20, 0LL, v22);
  if ( v31 )
    KeReleaseGuardedMutex(&stru_1C0096770);
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 280));
  KeLeaveCriticalRegion();
}
