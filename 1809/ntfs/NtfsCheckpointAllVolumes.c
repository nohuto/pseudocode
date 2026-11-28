/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C00E55A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C00B1A0C (NtfsTelemetryDelayedBootEvents.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C00E596C (FsLibCleanupPeriodicPerfData.c)
 *     FsLibPrepareToSendPerfData @ 0x1C00E5ADC (FsLibPrepareToSendPerfData.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // r15
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r12
  ULONG_PTR v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // di
  const GUID *v10; // rcx
  __int64 v11; // r9
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  const GUID *v17; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  _BYTE v20[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v22[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[12]; // [rsp+98h] [rbp-70h] BYREF
  int v24; // [rsp+A4h] [rbp-64h]

  memset(v21, 0, sizeof(v21));
  v20[0] = 0;
  v0 = 0;
  if ( qword_1C00902E0 )
  {
    v1 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C00902E0;
  }
  else
  {
    v1 = 0LL;
  }
  v22[0] = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq(v2, &WORKITEM_START, v22[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C0090290, 1);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v23);
  v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v21, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v5);
  v24 |= 0x200u;
  while ( 1 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = _InterlockedExchangeAdd64(&qword_1C0090720, 0LL);
    if ( !v7 || MEMORY[0xFFFFF78000000320] < v7 )
      break;
    if ( v7 == _InterlockedCompareExchange64(&qword_1C0090720, 0LL, v7) )
    {
      v24 |= 0x400u;
      v0 = 1;
      qword_1C0090728 = v7;
      break;
    }
  }
  v8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0090788
    || MEMORY[0xFFFFF78000000014] - qword_1C0090788 > (__int64)xmmword_1C00907A8 )
  {
    byte_1C00907A0 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0090790 > *((__int64 *)&xmmword_1C00907A8 + 1) )
    byte_1C00907A1 = 1;
  FsLibPrepareToSendPerfData(qword_1C0090788, 0xFFFFF78000000320uLL);
  NtfsForEachVcb(
    (__int64)v23,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckpointAllVolumesWorker,
    (__int64)v20,
    1,
    0);
  if ( byte_1C00907A0 )
  {
    qword_1C0090788 = v8;
    qword_1C0090798 = v6;
    byte_1C00907A0 = 0;
    if ( !byte_1C00907A2 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C00907A2 = 1;
      *(_QWORD *)&xmmword_1C00907A8 = 864000000000LL;
    }
  }
  if ( byte_1C00907A1 )
  {
    qword_1C0090790 = v8;
    byte_1C00907A1 = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v9 = _InterlockedExchangeAdd(&dword_1C0090290, 0);
  NtfsCleanupIrpContext((__int64)v23, 1);
  if ( !v20[0] && (v9 & 6) == 0 || byte_1C00902D4 )
    goto LABEL_21;
  if ( _InterlockedExchange(&dword_1C00902D0, 0) != 1 )
  {
    if ( (v9 & 4) == 0 )
    {
LABEL_21:
      _InterlockedExchange(&dword_1C0090290, 0);
      goto LABEL_22;
    }
    _InterlockedExchange(&dword_1C0090290, 5);
    v10 = v22[0];
    if ( v22[0] )
    {
      v16 = (__int128)*v22[0];
      goto LABEL_45;
    }
LABEL_46:
    v17 = 0LL;
    qword_1C00902E0 = 0LL;
    goto LABEL_47;
  }
  v13 = MEMORY[0xFFFFF78000000320];
  v14 = (v9 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C0090718 = v13 - (v14 - 50000000) / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C0090290, 0);
  if ( v22[0] )
  {
    v15 = (__int128)*v22[0];
    qword_1C0090298 = (__int64)&xmmword_1C00902A0;
    xmmword_1C00902A0 = v15;
  }
  else
  {
    qword_1C0090298 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v14 - 50000000), 0, (v9 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v9 & 4) == 0 || (_InterlockedExchange(&dword_1C0090290, 5) & 1) != 0 )
    goto LABEL_22;
  if ( !v22[0] )
    goto LABEL_46;
  v16 = (__int128)*v22[0];
LABEL_45:
  v17 = (const GUID *)&xmmword_1C00902E8;
  qword_1C00902E0 = (__int64)&xmmword_1C00902E8;
  xmmword_1C00902E8 = v16;
LABEL_47:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq((__int64)v10, &WORKITEM_QUEUE, v17, v11, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1C00902B0, CriticalWorkQueue);
LABEL_22:
  if ( v0 )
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
    LODWORD(Dpca) = 1;
    McTemplateK0pq((__int64)v10, &WORKITEM_COMPLETE, v22[0], v11, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v4);
}
