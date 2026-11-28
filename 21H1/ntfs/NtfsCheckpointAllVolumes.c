/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C00FC7E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     FsLibPrepareToSendPerfData @ 0x1C00FC584 (FsLibPrepareToSendPerfData.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C00FCC28 (FsLibCleanupPeriodicPerfData.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C015EA44 (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // si
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r15
  ULONG_PTR v7; // rax
  __int64 v8; // rdi
  signed __int64 v9; // rcx
  __int64 v10; // rbx
  char v11; // bl
  const GUID *v12; // rcx
  __int64 v13; // r10
  __int128 v14; // xmm0
  __int128 v16; // xmm0
  const GUID *v17; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  const GUID *v22[3]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v23[152]; // [rsp+98h] [rbp-70h] BYREF

  v21 = 0LL;
  memset(&v20[8], 0, 32);
  memset(v23, 0, 0x258uLL);
  v3 = 0;
  LOBYTE(v19) = 0;
  memset(v22, 0, sizeof(v22));
  if ( qword_1C00962E0 )
  {
    v4 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C00962E0;
  }
  else
  {
    v4 = 0LL;
  }
  v22[0] = v4;
  v6 = IoSetActivityIdThread(v4, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, v22[0], a1, 1);
  _InterlockedExchange(&dword_1C0096290, 1);
  *(_QWORD *)v20 = v23;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v20) )
    *(_WORD *)(*(_QWORD *)v20 + 2LL) = 600;
  v7 = NtfsInitializeTopLevelIrp((__int64)&v20[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v7);
  v23[3] |= 0x200u;
  while ( 1 )
  {
    v8 = MEMORY[0xFFFFF78000000320];
    v9 = _InterlockedExchangeAdd64(&qword_1C0096718, 0LL);
    if ( !v9 || MEMORY[0xFFFFF78000000320] < v9 )
      break;
    if ( v9 == _InterlockedCompareExchange64(&qword_1C0096718, 0LL, v9) )
    {
      v23[3] |= 0x400u;
      v3 = 1;
      qword_1C0096720 = v9;
      break;
    }
  }
  v10 = MEMORY[0xFFFFF78000000014];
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
  NtfsForEachVcb((unsigned int)v23, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v19, 1, 0);
  if ( byte_1C0095EC8 )
  {
    qword_1C0095EA8 = v10;
    qword_1C0095EC0 = v8;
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
    qword_1C0095EB0 = v10;
    byte_1C0095EC9 = 0;
  }
  if ( byte_1C0095ECA )
  {
    qword_1C0095EB8 = v10;
    byte_1C0095ECA = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v11 = _InterlockedExchangeAdd(&dword_1C0096290, 0);
  NtfsCleanupIrpContext((__int64)v23, 1);
  if ( !(_BYTE)v19 && (v11 & 6) == 0 || byte_1C00962D4 )
    goto LABEL_31;
  if ( _InterlockedExchange(&dword_1C00962D0, 0) != 1 )
  {
    if ( (v11 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0096290, 5);
      v12 = v22[0];
      if ( v22[0] )
      {
        v16 = (__int128)*v22[0];
        goto LABEL_51;
      }
LABEL_52:
      v17 = 0LL;
      qword_1C00962E0 = 0LL;
      goto LABEL_53;
    }
LABEL_31:
    _InterlockedExchange(&dword_1C0096290, 0);
    goto LABEL_32;
  }
  v13 = (v11 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C0096710 = MEMORY[0xFFFFF78000000320] - (v13 - 50000000) / (unsigned int)dword_1C0096050;
  _InterlockedExchange(&dword_1C0096290, 0);
  if ( v22[0] )
  {
    v14 = (__int128)*v22[0];
    qword_1C0096298 = (__int64)&xmmword_1C00962A0;
    xmmword_1C00962A0 = v14;
  }
  else
  {
    qword_1C0096298 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v13 - 50000000), 0, (v11 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v11 & 4) == 0 || (_InterlockedExchange(&dword_1C0096290, 5) & 1) != 0 )
    goto LABEL_32;
  if ( !v22[0] )
    goto LABEL_52;
  v16 = (__int128)*v22[0];
LABEL_51:
  v17 = (const GUID *)&xmmword_1C00962E8;
  qword_1C00962E0 = (__int64)&xmmword_1C00962E8;
  xmmword_1C00962E8 = v16;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v12, &WORKITEM_QUEUE, v17, &stru_1C00962B0, Dpc);
  }
  ExQueueWorkItem(&stru_1C00962B0, CriticalWorkQueue);
LABEL_32:
  if ( v3 )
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
    McTemplateK0pq_EtwWriteTransfer((__int64)v12, &WORKITEM_COMPLETE, v22[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v6);
}
