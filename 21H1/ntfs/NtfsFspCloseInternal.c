/*
 * XREFs of NtfsFspCloseInternal @ 0x1C00E2E00
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsFspClose @ 0x1C015B8C0 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0235390 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C02525A0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0002F40 (NtfsQueueClose.c)
 *     NtfsRemoveClose @ 0x1C00031B0 (NtfsRemoveClose.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r15
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  _OWORD *v12; // rcx
  const GUID *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r15
  int v17; // r12d
  char v18; // r13
  int v19; // ebx
  __int64 v20; // rcx
  NTSTATUS v21; // ebx
  bool v22; // sf
  int v23; // r13d
  NTSTATUS v24; // ebx
  bool v25; // sf
  __int64 v26; // rcx
  NTSTATUS v27; // ebx
  __int64 v28; // [rsp+20h] [rbp-138h]
  __int64 v29; // [rsp+20h] [rbp-138h]
  __int64 v30; // [rsp+20h] [rbp-138h]
  char v32; // [rsp+51h] [rbp-107h]
  char v33[2]; // [rsp+52h] [rbp-106h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v35; // [rsp+58h] [rbp-100h]
  char v36; // [rsp+60h] [rbp-F8h]
  char v37; // [rsp+61h] [rbp-F7h]
  char v38; // [rsp+68h] [rbp-F0h]
  char v39; // [rsp+70h] [rbp-E8h]
  _DWORD *v40; // [rsp+78h] [rbp-E0h] BYREF
  int v41; // [rsp+80h] [rbp-D8h]
  __int64 v42; // [rsp+88h] [rbp-D0h]
  _WORD *v43; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v46; // [rsp+A8h] [rbp-B0h]
  _QWORD *v47; // [rsp+B0h] [rbp-A8h]
  __int64 v48; // [rsp+B8h] [rbp-A0h]
  __int64 v49; // [rsp+C0h] [rbp-98h]
  __int64 v50; // [rsp+C8h] [rbp-90h]
  _BYTE v51[32]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-60h]
  const GUID *v53[3]; // [rsp+100h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a2;
  v42 = a2;
  v39 = a3;
  v50 = a2;
  v38 = a4;
  v35 = a5;
  memset(v51, 0, sizeof(v51));
  v52 = 0LL;
  v44 = 0LL;
  Status = 0;
  v32 = 0;
  v33[0] = 0;
  memset(v53, 0, sizeof(v53));
  KeEnterCriticalRegion();
  if ( a1 )
  {
    v40 = a1;
  }
  else
  {
    v40 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v40);
    a1 = v40;
    if ( !v40 )
    {
      KeAcquireGuardedMutex(&stru_1C0096770);
      v32 = 1;
      a1 = qword_1C00967A8;
      v40 = qword_1C00967A8;
      v43 = qword_1C00967A8;
      if ( qword_1C00967A8 )
        memset(qword_1C00967A8, 0, 0x1F0uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v43) )
        v43[1] = 600;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v36 = a3 == 0;
  v46 = NtfsInitializeTopLevelIrp((__int64)v51, 1, v7);
  do
  {
    v9 = NtfsRemoveClose(v7, v36, v5, v35, v33);
    v11 = (__int64)v9;
    v47 = v9;
    if ( !v9 )
      break;
    v12 = (_OWORD *)v9[4];
    if ( v12 )
    {
      *(_OWORD *)&v53[1] = *v12;
      v13 = (const GUID *)&v53[1];
    }
    else
    {
      v13 = 0LL;
    }
    v53[0] = v13;
    v45 = IoSetActivityIdThread(v13, v10);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v28) = 2;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_START, v53[0], v11, v28);
    }
    v15 = *(_QWORD *)(v11 + 56);
    v48 = v15;
    v44 = *(_QWORD *)(v11 + 64);
    v16 = *(_QWORD *)(v11 + 72);
    v49 = v16;
    v17 = *(unsigned __int8 *)(v11 + 80);
    v41 = v17;
    v18 = *(_BYTE *)(v11 + 81);
    v37 = v18;
    a1[1] = a1[1] & 0xDE6B4008 | 0x400;
    a1[2] |= 0x41u;
    if ( v33[0] )
      a1[3] |= 0x8000u;
    else
      a1[3] &= ~0x8000u;
    v19 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v46);
      if ( v19 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v19);
      v19 = NtfsCommonClose((_DWORD)a1, v15, *(_QWORD *)(v15 + 168), v42, (__int64)&v44, v16, v17, v18, 1);
      Status = v19;
      if ( (v19 == -1073741432 || v19 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        v24 = Status;
        if ( !NtfsStatusDebugFlags || Status == 294 )
          goto LABEL_53;
        v25 = Status < 0;
        if ( Status )
        {
          if ( (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v40, (unsigned int)Status, 525208LL);
          }
LABEL_53:
          v25 = v24 < 0;
        }
        NtfsExtendedCompleteRequestInternal((__int64)v40, 0LL, v24, 0LL, !v25);
        if ( v32 )
          KeReleaseGuardedMutex(&stru_1C0096770);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        {
          LODWORD(v30) = 2;
          McTemplateK0pq_EtwWriteTransfer(v26, &WORKITEM_COMPLETE, v53[0], v11, v30);
        }
        IoClearActivityIdThread(v45);
        NtfsQueueClose(0LL, v11, 0);
        KeLeaveCriticalRegion();
        v27 = Status;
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
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 525234LL);
        }
        ExRaiseStatus(v27);
      }
    }
    while ( v19 == -1073741432 || v19 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v29) = 2;
      McTemplateK0pq_EtwWriteTransfer(v20, &WORKITEM_COMPLETE, v53[0], v11, v29);
    }
    IoClearActivityIdThread(v45);
    ++unk_1C00AF0DC;
    if ( ExQueryDepthSList(&NtfsCloseEntryLookasideList) < unk_1C00AF0D0 )
    {
      ExpInterlockedPushEntrySList(&NtfsCloseEntryLookasideList, (PSLIST_ENTRY)v11);
    }
    else
    {
      ++unk_1C00AF0E0;
      unk_1C00AF0F8(v11);
    }
    v7 = v42;
    v5 = a4;
  }
  while ( v39 );
  v21 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v22 = Status < 0;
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
      NtfsStatusTraceAndDebugInternal((__int64)v40, (unsigned int)Status, 525263LL);
    }
  }
  v22 = v21 < 0;
LABEL_27:
  v23 = !v22;
  NtfsExtendedCompleteRequestInternal((__int64)v40, 0LL, v21, 0LL, v23);
  if ( v32 )
    KeReleaseGuardedMutex(&stru_1C0096770);
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 280));
  KeLeaveCriticalRegion();
}
