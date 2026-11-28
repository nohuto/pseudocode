/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C01160D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C00A5C30 (NtfsTelemetryDelayedBootEvents.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C0116484 (FsLibCleanupPeriodicPerfData.c)
 *     FsLibPrepareToSendPerfData @ 0x1C01165B8 (FsLibPrepareToSendPerfData.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  char v2; // r15
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r13
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // di
  _DWORD *v11; // r8
  const GUID *v12; // rcx
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  const GUID *v18; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  _BYTE v20[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v22[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[12]; // [rsp+98h] [rbp-70h] BYREF
  int v24; // [rsp+A4h] [rbp-64h]

  memset(v21, 0, sizeof(v21));
  v20[0] = 0;
  v2 = 0;
  if ( qword_1C00871A0 )
  {
    v3 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C00871A0;
  }
  else
  {
    v3 = 0LL;
  }
  v22[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v4, &WORKITEM_START, v22[0], a1, 1);
  _InterlockedExchange(&dword_1C0087150, 1);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v23);
  v6 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v6);
  v24 |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C00875D8, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C00875D8, 0LL, v8) )
    {
      v24 |= 0x400u;
      v2 = 1;
      qword_1C00875E0 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0087648
    || MEMORY[0xFFFFF78000000014] - qword_1C0087648 > (__int64)xmmword_1C0087668 )
  {
    byte_1C0087660 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0087650 > *((__int64 *)&xmmword_1C0087668 + 1) )
    byte_1C0087661 = 1;
  FsLibPrepareToSendPerfData(qword_1C0087648, 0xFFFFF78000000320uLL);
  NtfsForEachVcb((__int64)v23, 0LL, 0LL, (__int64)NtfsCheckpointAllVolumesWorker, (__int64)v20, 1, 0);
  if ( byte_1C0087660 )
  {
    qword_1C0087648 = v9;
    qword_1C0087658 = v7;
    byte_1C0087660 = 0;
    if ( !byte_1C0087662 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0087662 = 1;
      *(_QWORD *)&xmmword_1C0087668 = 864000000000LL;
    }
  }
  if ( byte_1C0087661 )
  {
    qword_1C0087650 = v9;
    byte_1C0087661 = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v10 = _InterlockedExchangeAdd(&dword_1C0087150, 0);
  NtfsCleanupIrpContext((__int64)v23, 1, v11);
  if ( !v20[0] && (v10 & 6) == 0 || byte_1C0087194 )
    goto LABEL_21;
  if ( _InterlockedExchange(&dword_1C0087190, 0) != 1 )
  {
    if ( (v10 & 4) == 0 )
    {
LABEL_21:
      _InterlockedExchange(&dword_1C0087150, 0);
      goto LABEL_22;
    }
    _InterlockedExchange(&dword_1C0087150, 5);
    v12 = v22[0];
    if ( v22[0] )
    {
      v17 = (__int128)*v22[0];
      goto LABEL_45;
    }
LABEL_46:
    v18 = 0LL;
    qword_1C00871A0 = 0LL;
    goto LABEL_47;
  }
  v14 = MEMORY[0xFFFFF78000000320];
  v15 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C00875D0 = v14 - (v15 - 50000000) / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C0087150, 0);
  if ( v22[0] )
  {
    v16 = (__int128)*v22[0];
    qword_1C0087158 = (__int64)&xmmword_1C0087160;
    xmmword_1C0087160 = v16;
  }
  else
  {
    qword_1C0087158 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v15 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C0087150, 5) & 1) != 0 )
    goto LABEL_22;
  if ( !v22[0] )
    goto LABEL_46;
  v17 = (__int128)*v22[0];
LABEL_45:
  v18 = (const GUID *)&xmmword_1C00871A8;
  qword_1C00871A0 = (__int64)&xmmword_1C00871A8;
  xmmword_1C00871A8 = v17;
LABEL_47:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq((__int64)v12, &WORKITEM_QUEUE, v18, &stru_1C0087170, Dpc);
  }
  ExQueueWorkItem(&stru_1C0087170, CriticalWorkQueue);
LABEL_22:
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
    McTemplateK0pq((__int64)v12, &WORKITEM_COMPLETE, v22[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v5);
}
