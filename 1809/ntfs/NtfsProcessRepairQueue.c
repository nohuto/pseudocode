/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C004D130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C00133DC (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C004C0E4 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C0217E84 (NtfsRepairWriteResumedEvent.c)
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
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-58h] BYREF
  PMESSAGE_RESOURCE_ENTRY v20; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v21; // [rsp+40h] [rbp-48h]
  __int128 v22; // [rsp+48h] [rbp-40h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 686) = KeGetCurrentThread();
  if ( v2 && RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v20) >= 0 )
    NtfsResourceFileLoaded = 1;
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 687);
    if ( *((_DWORD *)StartContext + 1380) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1381) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)(StartContext + 5528));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1388, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5560), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1396, 0, 0) )
      KeSetEvent((PRKEVENT)StartContext + 233, 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 687, v3);
      KeWaitForSingleObject(StartContext + 5528, Executive, 0, 0, &Timeout);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 687);
      v4 = *((_DWORD *)StartContext + 1381);
    }
    while ( (v4 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1380) )
      break;
    *((_DWORD *)StartContext + 1381) = v4 & 0xFFFFF7FF;
LABEL_13:
    v5 = (__int64 *)*((_QWORD *)StartContext + 688);
    v6 = 0;
    v7 = (__int128 *)v5[22];
    if ( v7 )
    {
      v8 = (const GUID *)&v22;
      v22 = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    v21 = v8;
    v11 = IoSetActivityIdThread(v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v9, &WORKITEM_START, v21, v10, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v12 = v5[6];
      if ( !v12 || NtfsSetCancelRoutine(v12, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008F950);
      if ( *((_DWORD *)StartContext + 1380) <= (unsigned int)++v6 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 687, v3);
        KeWaitForSingleObject(StartContext + 5528, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v5 = (__int64 *)*v5;
    }
    v13 = (__int64 *)*v5;
    if ( *(__int64 **)(*v5 + 8) != v5 || (v14 = (__int64 **)v5[1], *v14 != v5) )
      __fastfail(3u);
    *v14 = v13;
    v13[1] = (__int64)v14;
    --*((_DWORD *)StartContext + 1380);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 687, v3);
    if ( v6 != -1 )
    {
      NtfsRepairItem(StartContext, v5);
      v17 = *((_DWORD *)v5 + 4);
      if ( (v17 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v5 + 1, 0, 0);
      }
      else if ( (v17 & 2) == 0
             || (KeSetEvent((PRKEVENT)v5 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v5 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v5);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1388, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5560), 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v15, &WORKITEM_COMPLETE, v21, v16, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v11);
  }
  *((_DWORD *)StartContext + 1381) = v4 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1388, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5560), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1396, 0, 0) )
    KeSetEvent((PRKEVENT)StartContext + 233, 0, 0);
  *((_QWORD *)StartContext + 686) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 63, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 687, v3);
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
    dword_1C008F868 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
