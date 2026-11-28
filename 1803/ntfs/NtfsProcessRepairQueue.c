/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C0049380
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000D4BC (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C00483E0 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01F26CC (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  bool v2; // zf
  KIRQL v3; // bp
  int v4; // eax
  __int64 *v5; // rdi
  int v6; // esi
  __int128 *v7; // rax
  const GUID *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-58h] BYREF
  PMESSAGE_RESOURCE_ENTRY v18; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v19; // [rsp+40h] [rbp-48h]
  __int128 v20; // [rsp+48h] [rbp-40h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 651) = KeGetCurrentThread();
  if ( v2 && RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v18) >= 0 )
    NtfsResourceFileLoaded = 1;
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 652);
    if ( *((_DWORD *)StartContext + 1310) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1311) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)(StartContext + 5248));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1318, 0, 0) )
      KeSetEvent((PRKEVENT)StartContext + 220, 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1326, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5312), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 652, v3);
      KeWaitForSingleObject(StartContext + 5248, Executive, 0, 0, &Timeout);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 652);
      v4 = *((_DWORD *)StartContext + 1311);
    }
    while ( (v4 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1310) )
      break;
    *((_DWORD *)StartContext + 1311) = v4 & 0xFFFFF7FF;
LABEL_13:
    v5 = (__int64 *)*((_QWORD *)StartContext + 653);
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
    v10 = IoSetActivityIdThread(v8);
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
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0086850);
      if ( *((_DWORD *)StartContext + 1310) <= (unsigned int)++v6 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 652, v3);
        KeWaitForSingleObject(StartContext + 5248, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v5 = (__int64 *)*v5;
    }
    v12 = (__int64 *)*v5;
    if ( *(__int64 **)(*v5 + 8) != v5 || (v13 = (__int64 **)v5[1], *v13 != v5) )
      __fastfail(3u);
    *v13 = v12;
    v12[1] = (__int64)v13;
    --*((_DWORD *)StartContext + 1310);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 652, v3);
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
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1318, 0, 0) )
        KeSetEvent((PRKEVENT)StartContext + 220, 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v14, &WORKITEM_COMPLETE, v19, v5, MessageResourceEntry);
    }
    IoClearActivityIdThread(v10);
  }
  *((_DWORD *)StartContext + 1311) = v4 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1318, 0, 0) )
    KeSetEvent((PRKEVENT)StartContext + 220, 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1326, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5312), 0, 0);
  *((_QWORD *)StartContext + 651) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 63, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 652, v3);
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
    dword_1C0086768 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
