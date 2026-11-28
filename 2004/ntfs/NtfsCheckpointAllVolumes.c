/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C012C730
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C0114658 (NtfsTelemetryDelayedBootEvents.c)
 *     FsLibPrepareToSendPerfData @ 0x1C012C4C8 (FsLibPrepareToSendPerfData.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C012CB78 (FsLibCleanupPeriodicPerfData.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  char v2; // si
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r15
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // bl
  const GUID *v11; // rcx
  __int64 v12; // r10
  __int128 v13; // xmm0
  __int128 v15; // xmm0
  const GUID *v16; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v19[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h]
  const GUID *v21[3]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v22[152]; // [rsp+98h] [rbp-70h] BYREF

  v20 = 0LL;
  memset(&v19[8], 0, 32);
  memset(v22, 0, 0x258uLL);
  v2 = 0;
  LOBYTE(v18) = 0;
  memset(v21, 0, sizeof(v21));
  if ( qword_1C00952E0 )
  {
    v3 = (const GUID *)&v21[1];
    *(_OWORD *)&v21[1] = *(_OWORD *)qword_1C00952E0;
  }
  else
  {
    v3 = 0LL;
  }
  v21[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, v21[0], a1, 1);
  _InterlockedExchange(&dword_1C0095290, 1);
  *(_QWORD *)v19 = v22;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v19) )
    *(_WORD *)(*(_QWORD *)v19 + 2LL) = 600;
  v6 = NtfsInitializeTopLevelIrp((__int64)&v19[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v22, v6);
  v22[4] |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C0095718, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C0095718, 0LL, v8) )
    {
      v22[4] |= 0x400u;
      v2 = 1;
      qword_1C0095720 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0094EA8
    || MEMORY[0xFFFFF78000000014] - qword_1C0094EA8 > (__int64)xmmword_1C0094ED0 )
  {
    byte_1C0094EC8 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0094EB0 > *((__int64 *)&xmmword_1C0094ED0 + 1) )
    byte_1C0094EC9 = 1;
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0094EB8 > qword_1C0094EE0 )
    byte_1C0094ECA = 1;
  FsLibPrepareToSendPerfData(qword_1C0094EA8, (POOL_TYPE)dword_1C009576C);
  NtfsForEachVcb((unsigned int)v22, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v18, 1, 0);
  if ( byte_1C0094EC8 )
  {
    qword_1C0094EA8 = v9;
    qword_1C0094EC0 = v7;
    byte_1C0094EC8 = 0;
    if ( !byte_1C0094ECB )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0094ECB = 1;
      *(_QWORD *)&xmmword_1C0094ED0 = 864000000000LL;
    }
  }
  if ( byte_1C0094EC9 )
  {
    qword_1C0094EB0 = v9;
    byte_1C0094EC9 = 0;
  }
  if ( byte_1C0094ECA )
  {
    qword_1C0094EB8 = v9;
    byte_1C0094ECA = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v10 = _InterlockedExchangeAdd(&dword_1C0095290, 0);
  NtfsCleanupIrpContext((__int64)v22, 1);
  if ( !(_BYTE)v18 && (v10 & 6) == 0 || byte_1C00952D4 )
    goto LABEL_31;
  if ( _InterlockedExchange(&dword_1C00952D0, 0) != 1 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0095290, 5);
      v11 = v21[0];
      if ( v21[0] )
      {
        v15 = (__int128)*v21[0];
        goto LABEL_51;
      }
LABEL_52:
      v16 = 0LL;
      qword_1C00952E0 = 0LL;
      goto LABEL_53;
    }
LABEL_31:
    _InterlockedExchange(&dword_1C0095290, 0);
    goto LABEL_32;
  }
  v12 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C0095710 = MEMORY[0xFFFFF78000000320] - (v12 - 50000000) / (unsigned int)dword_1C0095050;
  _InterlockedExchange(&dword_1C0095290, 0);
  if ( v21[0] )
  {
    v13 = (__int128)*v21[0];
    qword_1C0095298 = (__int64)&xmmword_1C00952A0;
    xmmword_1C00952A0 = v13;
  }
  else
  {
    qword_1C0095298 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v12 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C0095290, 5) & 1) != 0 )
    goto LABEL_32;
  if ( !v21[0] )
    goto LABEL_52;
  v15 = (__int128)*v21[0];
LABEL_51:
  v16 = (const GUID *)&xmmword_1C00952E8;
  qword_1C00952E0 = (__int64)&xmmword_1C00952E8;
  xmmword_1C00952E8 = v15;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v11, &WORKITEM_QUEUE, v16, &stru_1C00952B0, Dpc);
  }
  ExQueueWorkItem(&stru_1C00952B0, CriticalWorkQueue);
LABEL_32:
  if ( v2 )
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
    McTemplateK0pq_EtwWriteTransfer((__int64)v11, &WORKITEM_COMPLETE, v21[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v5);
}
