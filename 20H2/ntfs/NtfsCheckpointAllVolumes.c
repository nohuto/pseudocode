/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0113520
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     FsLibPrepareToSendPerfData @ 0x1C01132B8 (FsLibPrepareToSendPerfData.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C0113968 (FsLibCleanupPeriodicPerfData.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C015F6E8 (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // si
  const GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r15
  ULONG_PTR v9; // rax
  __int64 v10; // rdi
  signed __int64 v11; // rcx
  __int64 v12; // rbx
  char v13; // bl
  const GUID *v14; // rcx
  __int64 v15; // r10
  __int128 v16; // xmm0
  __int128 v18; // xmm0
  const GUID *v19; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  const GUID *v24[3]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v25[152]; // [rsp+98h] [rbp-70h] BYREF

  v23 = 0LL;
  memset(&v22[8], 0, 32);
  memset(v25, 0, 0x258uLL);
  v5 = 0;
  LOBYTE(v21) = 0;
  memset(v24, 0, sizeof(v24));
  if ( qword_1C00962E0 )
  {
    v6 = (const GUID *)&v24[1];
    *(_OWORD *)&v24[1] = *(_OWORD *)qword_1C00962E0;
  }
  else
  {
    v6 = 0LL;
  }
  v24[0] = v6;
  v8 = IoSetActivityIdThread(v6, v2, v3, v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, v24[0], a1, 1);
  _InterlockedExchange(&dword_1C0096290, 1);
  *(_QWORD *)v22 = v25;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v22) )
    *(_WORD *)(*(_QWORD *)v22 + 2LL) = 600;
  v9 = NtfsInitializeTopLevelIrp((__int64)&v22[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v25, v9);
  v25[4] |= 0x200u;
  while ( 1 )
  {
    v10 = MEMORY[0xFFFFF78000000320];
    v11 = _InterlockedExchangeAdd64(&qword_1C0096718, 0LL);
    if ( !v11 || MEMORY[0xFFFFF78000000320] < v11 )
      break;
    if ( v11 == _InterlockedCompareExchange64(&qword_1C0096718, 0LL, v11) )
    {
      v25[4] |= 0x400u;
      v5 = 1;
      qword_1C0096720 = v11;
      break;
    }
  }
  v12 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0095EA8
    || MEMORY[0xFFFFF78000000014] - qword_1C0095EA8 > (__int64)xmmword_1C0095ED0 )
  {
    byte_1C0095EC8 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0095EB0 > *((__int64 *)&xmmword_1C0095ED0 + 1) )
    byte_1C0095EC9 = 1;
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0095EB8 > qword_1C0095EE0 )
    byte_1C0095ECA = 1;
  FsLibPrepareToSendPerfData(qword_1C0095EA8, (POOL_TYPE)dword_1C009676C);
  NtfsForEachVcb((unsigned int)v25, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v21, 1, 0);
  if ( byte_1C0095EC8 )
  {
    qword_1C0095EA8 = v12;
    qword_1C0095EC0 = v10;
    byte_1C0095EC8 = 0;
    if ( !byte_1C0095ECB )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0095ECB = 1;
      *(_QWORD *)&xmmword_1C0095ED0 = 864000000000LL;
    }
  }
  if ( byte_1C0095EC9 )
  {
    qword_1C0095EB0 = v12;
    byte_1C0095EC9 = 0;
  }
  if ( byte_1C0095ECA )
  {
    qword_1C0095EB8 = v12;
    byte_1C0095ECA = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v13 = _InterlockedExchangeAdd(&dword_1C0096290, 0);
  NtfsCleanupIrpContext((__int64)v25, 1);
  if ( !(_BYTE)v21 && (v13 & 6) == 0 || byte_1C00962D4 )
    goto LABEL_31;
  if ( _InterlockedExchange(&dword_1C00962D0, 0) != 1 )
  {
    if ( (v13 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0096290, 5);
      v14 = v24[0];
      if ( v24[0] )
      {
        v18 = (__int128)*v24[0];
        goto LABEL_51;
      }
LABEL_52:
      v19 = 0LL;
      qword_1C00962E0 = 0LL;
      goto LABEL_53;
    }
LABEL_31:
    _InterlockedExchange(&dword_1C0096290, 0);
    goto LABEL_32;
  }
  v15 = (v13 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C0096710 = MEMORY[0xFFFFF78000000320] - (v15 - 50000000) / (unsigned int)dword_1C0096050;
  _InterlockedExchange(&dword_1C0096290, 0);
  if ( v24[0] )
  {
    v16 = (__int128)*v24[0];
    qword_1C0096298 = (__int64)&xmmword_1C00962A0;
    xmmword_1C00962A0 = v16;
  }
  else
  {
    qword_1C0096298 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v15 - 50000000), 0, (v13 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v13 & 4) == 0 || (_InterlockedExchange(&dword_1C0096290, 5) & 1) != 0 )
    goto LABEL_32;
  if ( !v24[0] )
    goto LABEL_52;
  v18 = (__int128)*v24[0];
LABEL_51:
  v19 = (const GUID *)&xmmword_1C00962E8;
  qword_1C00962E0 = (__int64)&xmmword_1C00962E8;
  xmmword_1C00962E8 = v18;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v14, &WORKITEM_QUEUE, v19, &stru_1C00962B0, Dpc);
  }
  ExQueueWorkItem(&stru_1C00962B0, CriticalWorkQueue);
LABEL_32:
  if ( v5 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( PoolType == PagedPool && !NtfsMcbCleanupInProgress )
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v14, &WORKITEM_COMPLETE, v24[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v8);
}
