/*
 * XREFs of NtfsFspCloseInternal @ 0x1C011E0E0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsFspClose @ 0x1C011E0C0 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C01FADB0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0007420 (NtfsQueueClose.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsRemoveClose @ 0x1C00224B0 (NtfsRemoveClose.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(__int64 a1, char a2, char a3, char a4)
{
  char v4; // di
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // r13
  int v11; // eax
  char v12; // r12
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r9
  char v16; // r14
  int v17; // eax
  PIRP TopLevelIrp; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-128h]
  __int64 v22; // [rsp+20h] [rbp-128h]
  __int64 v23; // [rsp+20h] [rbp-128h]
  int v26; // [rsp+68h] [rbp-E0h]
  __int64 v27; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+88h] [rbp-C0h]
  __int64 v29; // [rsp+90h] [rbp-B8h]
  ULONG_PTR v30; // [rsp+98h] [rbp-B0h]
  __int64 v31; // [rsp+A0h] [rbp-A8h]
  __int64 v32; // [rsp+A8h] [rbp-A0h]
  _QWORD *v33; // [rsp+B0h] [rbp-98h]
  _BYTE v34[40]; // [rsp+C0h] [rbp-88h] BYREF
  const GUID *v35; // [rsp+E8h] [rbp-60h] BYREF

  v4 = a3;
  v29 = a1;
  memset(v34, 0, sizeof(v34));
  KeEnterCriticalRegion();
  v16 = a2 == 0;
  v30 = NtfsInitializeTopLevelIrp((ULONG_PTR)v34, 1, 0);
  do
  {
    v6 = NtfsRemoveClose(v29, v16, v4, a4, (__int64)&v35);
    v33 = v6;
    if ( !v6 )
      break;
    v28 = IoSetActivityIdThread(v35);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v21) = 2;
      McTemplateK0pq(v7, &WORKITEM_START, v35, v8, v21);
    }
    v9 = v6[9];
    v31 = v9;
    v6[9] = 0LL;
    v27 = v6[21];
    v6[21] = 0LL;
    v10 = v6[23];
    v32 = v10;
    v6[23] = 0LL;
    v26 = *((_DWORD *)v6 + 5);
    *((_DWORD *)v6 + 5) = 0;
    v11 = *((_DWORD *)v6 + 2);
    if ( (v11 & 0x4000) != 0 )
    {
      v12 = 1;
      v11 &= ~0x4000u;
      *((_DWORD *)v6 + 2) = v11;
    }
    else
    {
      v12 = 0;
    }
    *((_DWORD *)v6 + 1) &= 0xFE6B4008;
    *((_DWORD *)v6 + 2) = v11 | 0x41;
    v13 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v6, v30);
      if ( v13 == -1073741432 )
        NtfsCheckpointForLogFileFull(v6);
      NtfsPreRequestProcessingExtend((__int64)v6, v13);
      v13 = NtfsCommonClose((__int64)v6, v9, *(_QWORD *)(v9 + 168), v6[8], &v27, v10, v26, v12, 1);
      if ( (v13 == -1073741432 || v13 == -1073741608) && !a3 )
      {
        *((_DWORD *)v6 + 1) |= 0x400u;
        NtfsExtendedCompleteRequestInternal((__int64)v6, 0LL, 0, 0LL, 1);
        v6[9] = v9;
        v6[21] = v27;
        v6[23] = v10;
        *((_DWORD *)v6 + 5) = v26;
        v17 = *((_DWORD *)v33 + 2);
        if ( v12 )
        {
          v17 |= 0x4000u;
          *((_DWORD *)v33 + 2) = v17;
        }
        if ( (v17 & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          *((_QWORD *)TopLevelIrp + 4) = 0LL;
          if ( !*((_BYTE *)TopLevelIrp + 2) )
          {
            *((_DWORD *)TopLevelIrp + 1) = 0;
            IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
          }
          *((_DWORD *)v6 + 2) &= ~0x100000u;
        }
        NtfsQueueClose((__int64)v6, 0);
        KeLeaveCriticalRegion();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(v23) = 2;
          McTemplateK0pq(v19, &WORKITEM_COMPLETE, v35, v20, v23);
        }
        IoClearActivityIdThread(v28);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v6, v13, 525195LL);
        ExRaiseStatus(v13);
      }
    }
    while ( v13 == -1073741432 || v13 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v22) = 2;
      McTemplateK0pq(v14, &WORKITEM_COMPLETE, v35, v15, v22);
    }
    IoClearActivityIdThread(v28);
    v4 = a3;
  }
  while ( !v16 );
  if ( v4 )
    _InterlockedDecrement((volatile signed __int32 *)(v29 + 272));
  KeLeaveCriticalRegion();
}
