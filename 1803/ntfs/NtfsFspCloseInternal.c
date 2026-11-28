/*
 * XREFs of NtfsFspCloseInternal @ 0x1C010C980
 * Callers:
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsFspClose @ 0x1C010C960 (NtfsFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C01D9850 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0001500 (NtfsQueueClose.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRemoveClose @ 0x1C001C0B0 (NtfsRemoveClose.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(__int64 a1, char a2, char a3)
{
  char v3; // di
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // r12d
  int v10; // eax
  char v11; // r13
  unsigned int v12; // edi
  __int64 v13; // rcx
  int v14; // eax
  PIRP TopLevelIrp; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-108h]
  __int64 v18; // [rsp+20h] [rbp-108h]
  char v20; // [rsp+52h] [rbp-D6h]
  PSLIST_ENTRY v22; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+80h] [rbp-A8h]
  __int64 v24; // [rsp+88h] [rbp-A0h]
  ULONG_PTR v25; // [rsp+90h] [rbp-98h]
  __int64 v26; // [rsp+98h] [rbp-90h]
  __int64 v27; // [rsp+A0h] [rbp-88h]
  _QWORD *v28; // [rsp+A8h] [rbp-80h]
  _BYTE v29[40]; // [rsp+B8h] [rbp-70h] BYREF
  const GUID *v30; // [rsp+E0h] [rbp-48h] BYREF

  v3 = a3;
  v24 = a1;
  memset(v29, 0, sizeof(v29));
  KeEnterCriticalRegion();
  v20 = a2 == 0;
  v25 = NtfsInitializeTopLevelIrp((__int64)v29, 1, 0);
  do
  {
    v5 = NtfsRemoveClose(v24, v20, v3, (__int64)&v30);
    v28 = v5;
    if ( !v5 )
      break;
    v23 = IoSetActivityIdThread(v30);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v17) = 2;
      McTemplateK0pq(v6, &WORKITEM_START, v30, v5, v17);
    }
    v7 = v5[9];
    v26 = v7;
    v5[9] = 0LL;
    v22 = (PSLIST_ENTRY)v5[21];
    v5[21] = 0LL;
    v8 = v5[23];
    v27 = v8;
    v5[23] = 0LL;
    v9 = *((_DWORD *)v5 + 6);
    *((_DWORD *)v5 + 6) = 0;
    v10 = *((_DWORD *)v5 + 2);
    if ( (v10 & 0x4000) != 0 )
    {
      v11 = 1;
      v10 &= ~0x4000u;
      *((_DWORD *)v5 + 2) = v10;
    }
    else
    {
      v11 = 0;
    }
    *((_DWORD *)v5 + 1) &= 0xFE6B4008;
    *((_DWORD *)v5 + 2) = v10 | 0x41;
    v12 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v5, v25);
      if ( v12 == -1073741432 )
        NtfsCheckpointForLogFileFull(v5);
      NtfsPreRequestProcessingExtend((__int64)v5, v12);
      v12 = NtfsCommonClose((__int64)v5, v7, *(_QWORD *)(v7 + 168), v5[8], &v22, v8, v9, v11, 1);
      if ( (v12 == -1073741432 || v12 == -1073741608) && !a3 )
      {
        *((_DWORD *)v5 + 1) |= 0x400u;
        NtfsExtendedCompleteRequestInternal((__int64)v5, 0LL, 0, 0LL, 1);
        v5[9] = v7;
        v5[21] = v22;
        v5[23] = v8;
        *((_DWORD *)v5 + 6) = v9;
        v14 = *((_DWORD *)v28 + 2);
        if ( v11 )
        {
          v14 |= 0x4000u;
          *((_DWORD *)v28 + 2) = v14;
        }
        if ( (v14 & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          *((_QWORD *)TopLevelIrp + 4) = 0LL;
          if ( !*((_BYTE *)TopLevelIrp + 3) )
          {
            *((_DWORD *)TopLevelIrp + 1) = 0;
            IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
          }
          *((_DWORD *)v5 + 2) &= ~0x100000u;
        }
        NtfsQueueClose((__int64)v5, 0);
        KeLeaveCriticalRegion();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(v18) = 2;
          McTemplateK0pq(v16, &WORKITEM_COMPLETE, v30, v5, v18);
        }
        IoClearActivityIdThread(v23);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v5, v12, 525178LL);
        ExRaiseStatus(v12);
      }
    }
    while ( v12 == -1073741432 || v12 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v17) = 2;
      McTemplateK0pq(v13, &WORKITEM_COMPLETE, v30, v5, v17);
    }
    IoClearActivityIdThread(v23);
    v3 = a3;
  }
  while ( a2 );
  if ( v3 )
    _InterlockedDecrement((volatile signed __int32 *)(v24 + 272));
  KeLeaveCriticalRegion();
}
