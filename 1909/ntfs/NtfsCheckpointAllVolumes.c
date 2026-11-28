/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C011DC00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C011AB34 (NtfsTelemetryDelayedBootEvents.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C011D828 (FsLibCleanupPeriodicPerfData.c)
 *     FsLibPrepareToSendPerfData @ 0x1C011D998 (FsLibPrepareToSendPerfData.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  char v2; // r15
  const GUID *v3; // rcx
  struct _MCGEN_TRACE_CONTEXT *v4; // rcx
  __int64 v5; // r13
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // di
  struct _MCGEN_TRACE_CONTEXT *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int128 v14; // xmm0
  __int128 v16; // xmm0
  const GUID *v17; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v20; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[40]; // [rsp+58h] [rbp-B0h] BYREF
  GUID *v22; // [rsp+80h] [rbp-88h]
  __int128 v23; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v24[152]; // [rsp+98h] [rbp-70h] BYREF

  memset(v21, 0, sizeof(v21));
  memset(v24, 0, 0x258uLL);
  v22 = 0LL;
  v2 = 0;
  v23 = 0uLL;
  LOBYTE(v19) = 0;
  if ( qword_1C008F1E0 )
  {
    v3 = (const GUID *)&v23;
    v23 = *(_OWORD *)qword_1C008F1E0;
  }
  else
  {
    v3 = 0LL;
  }
  v22 = (GUID *)v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v4, &WORKITEM_START, v22, a1, 1);
  _InterlockedExchange(&dword_1C008F190, 1);
  v20 = v24;
  memset(v24, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v20) )
    *((_WORD *)v20 + 1) = 600;
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v21, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v6);
  v24[4] |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C008F618, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C008F618, 0LL, v8) )
    {
      v24[4] |= 0x400u;
      v2 = 1;
      qword_1C008F620 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C008F728
    || MEMORY[0xFFFFF78000000014] - qword_1C008F728 > (__int64)xmmword_1C008F748 )
  {
    byte_1C008F740 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C008F730 > *((__int64 *)&xmmword_1C008F748 + 1) )
    byte_1C008F741 = 1;
  FsLibPrepareToSendPerfData();
  NtfsForEachVcb((unsigned int)v24, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v19, 1, 0);
  if ( byte_1C008F740 )
  {
    qword_1C008F728 = v9;
    qword_1C008F738 = v7;
    byte_1C008F740 = 0;
    if ( !byte_1C008F742 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C008F742 = 1;
      *(_QWORD *)&xmmword_1C008F748 = 864000000000LL;
    }
  }
  if ( byte_1C008F741 )
  {
    qword_1C008F730 = v9;
    byte_1C008F741 = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v10 = _InterlockedExchangeAdd(&dword_1C008F190, 0);
  NtfsCleanupIrpContext((__int64)v24, 1);
  if ( !(_BYTE)v19 && (v10 & 6) == 0 || byte_1C008F1D4 )
    goto LABEL_27;
  if ( _InterlockedExchange(&dword_1C008F1D0, 0) != 1 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C008F190, 5);
      v11 = (struct _MCGEN_TRACE_CONTEXT *)v22;
      if ( v22 )
      {
        v16 = (__int128)*v22;
        goto LABEL_47;
      }
LABEL_48:
      v17 = 0LL;
      qword_1C008F1E0 = 0LL;
      goto LABEL_49;
    }
LABEL_27:
    _InterlockedExchange(&dword_1C008F190, 0);
    goto LABEL_28;
  }
  v12 = MEMORY[0xFFFFF78000000320];
  v13 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C008F610 = v12 - (v13 - 50000000) / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C008F190, 0);
  if ( v22 )
  {
    v14 = (__int128)*v22;
    qword_1C008F198 = (__int64)&xmmword_1C008F1A0;
    xmmword_1C008F1A0 = v14;
  }
  else
  {
    qword_1C008F198 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v13 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C008F190, 5) & 1) != 0 )
    goto LABEL_28;
  if ( !v22 )
    goto LABEL_48;
  v16 = (__int128)*v22;
LABEL_47:
  v17 = (const GUID *)&xmmword_1C008F1E8;
  qword_1C008F1E0 = (__int64)&xmmword_1C008F1E8;
  xmmword_1C008F1E8 = v16;
LABEL_49:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq(v11, &WORKITEM_QUEUE, v17, &stru_1C008F1B0, Dpc);
  }
  ExQueueWorkItem(&stru_1C008F1B0, CriticalWorkQueue);
LABEL_28:
  if ( v2 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( !NtfsMcbCleanupInProgress )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        if ( NtfsMcbCleanupDelayed && !NtfsMcbCleanupInProgress )
        {
          NtfsMcbCleanupInProgress = 1;
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq(v11, &WORKITEM_COMPLETE, v22, a1, Dpc);
  }
  return IoClearActivityIdThread(v5);
}
