/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C004D620
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0021298 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C004C5A8 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C02247DC (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  bool v2; // zf
  KIRQL v3; // r14
  int v4; // eax
  __int64 *v5; // rdi
  int v6; // esi
  __int128 *v7; // rax
  const GUID *v8; // rcx
  struct _MCGEN_TRACE_CONTEXT *v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  struct _MCGEN_TRACE_CONTEXT *v14; // rcx
  int v15; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-30h] BYREF
  PMESSAGE_RESOURCE_ENTRY v18; // [rsp+38h] [rbp-28h] BYREF
  const GUID *v19; // [rsp+40h] [rbp-20h]
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 688) = KeGetCurrentThread();
  if ( v2 && RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v18) >= 0 )
    NtfsResourceFileLoaded = 1;
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    v19 = 0LL;
    v20 = 0uLL;
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 689);
    if ( *((_DWORD *)StartContext + 1384) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1385) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 231);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1392, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5576), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1400, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5608), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 689, v3);
      KeWaitForSingleObject(StartContext + 5544, Executive, 0, 0, &Timeout);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 689);
      v4 = *((_DWORD *)StartContext + 1385);
    }
    while ( (v4 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1384) )
      break;
    *((_DWORD *)StartContext + 1385) = v4 & 0xFFFFF7FF;
LABEL_13:
    v5 = (__int64 *)*((_QWORD *)StartContext + 690);
    v6 = 0;
    v7 = (__int128 *)v5[22];
    if ( v7 )
    {
      v8 = (const GUID *)&v20;
      v20 = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    v19 = v8;
    v10 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v9, &WORKITEM_START, v19, v5, MessageResourceEntry);
    }
    while ( 1 )
    {
      v11 = v5[6];
      if ( !v11 || NtfsSetCancelRoutine(v11, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008E830);
      if ( *((_DWORD *)StartContext + 1384) <= (unsigned int)++v6 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 689, v3);
        KeWaitForSingleObject(StartContext + 5544, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v5 = (__int64 *)*v5;
    }
    v12 = (__int64 *)*v5;
    if ( *(__int64 **)(*v5 + 8) != v5 || (v13 = (__int64 **)v5[1], *v13 != v5) )
      __fastfail(3u);
    *v13 = v12;
    v12[1] = (__int64)v13;
    --*((_DWORD *)StartContext + 1384);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 689, v3);
    if ( v6 != -1 )
    {
      NtfsRepairItem(StartContext, v5);
      v15 = *((_DWORD *)v5 + 4);
      if ( (v15 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v5 + 1, 0, 0);
      }
      else if ( (v15 & 2) == 0
             || (KeSetEvent((PRKEVENT)v5 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v5 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v5);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1392, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5576), 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v14, &WORKITEM_COMPLETE, v19, v5, MessageResourceEntry);
    }
    IoClearActivityIdThread(v10);
  }
  *((_DWORD *)StartContext + 1385) = v4 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1392, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5576), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1400, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5608), 0, 0);
  *((_QWORD *)StartContext + 688) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 65, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 689, v3);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( !--NtfsRepairThreadCount )
  {
    if ( NtfsRepairBlockedEventCount )
    {
      NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_1C008E748 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
