/*
 * XREFs of NtfsRepairWriteEventWithLimit @ 0x1C0224410
 * Callers:
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsRepairWriteEvent @ 0x1C0224318 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C02247DC (NtfsRepairWriteResumedEvent.c)
 *     NtfsWriteEtwEvent @ 0x1C02284C4 (NtfsWriteEtwEvent.c)
 */

__int64 __fastcall NtfsRepairWriteEventWithLimit(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int *a3,
        const WCHAR *a4,
        int a5)
{
  const EVENT_DESCRIPTOR *v7; // r14
  ULONG TimeIncrement; // eax
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // ecx
  unsigned int v14; // r8d
  unsigned int i; // edx
  int v16; // r9d
  __int64 v17; // rax
  _BYTE v19[4]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-64h]
  unsigned int v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-58h]
  unsigned int v23; // [rsp+48h] [rbp-50h]
  unsigned int v24; // [rsp+4Ch] [rbp-4Ch]
  __int64 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+58h] [rbp-40h]
  __int64 v27; // [rsp+60h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp-30h]
  bool v29; // [rsp+A0h] [rbp+8h]

  v7 = a2;
  v27 = 0LL;
  P = 0LL;
  v29 = 0;
  v20 = 0;
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 0, (__int64)&v27, v19);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( ++NtfsRepairTotalEventCount == 1 )
  {
    NtfsRepairFirstEventTime = MEMORY[0xFFFFF78000000320];
    NtfsRepairFirstEventTime *= KeQueryTimeIncrement();
    dword_1C008E748 = 1;
  }
  else
  {
    v22 = MEMORY[0xFFFFF78000000320];
    TimeIncrement = KeQueryTimeIncrement();
    v9 = NtfsRepairFirstEventTime;
    v10 = TimeIncrement * v22 - NtfsRepairFirstEventTime;
    v22 = v10;
    v11 = v10 / 600000000;
    v25 = v10 / 600000000;
    v21 = v10 / 600000000;
    if ( v21 < 3 )
    {
      if ( (_DWORD)v11 )
      {
        memmove(
          &NtfsRepairEventCounters,
          (char *)&NtfsRepairEventCounters + 4 * (unsigned int)v11,
          12 - 4LL * (unsigned int)v11);
        memset((char *)&NtfsRepairEventCounters + 4 * (unsigned int)(3 - v11), 0, 4LL * (unsigned int)v11);
        v7 = a2;
      }
    }
    else
    {
      NtfsRepairEventCounters = 0LL;
      dword_1C008E748 = 0;
    }
    v25 = 600000000 * v11;
    NtfsRepairFirstEventTime = 600000000 * v11 + v9;
    v12 = v10 % 600000000;
    v22 = v12;
    ++dword_1C008E748;
    v13 = 0;
    v21 = 0;
    v14 = 0;
    v23 = 0;
    for ( i = 0; ; ++i )
    {
      v24 = i;
      if ( i >= 3 )
        break;
      v16 = *((_DWORD *)&NtfsRepairEventCounters + i);
      if ( v16 > 0 )
      {
        v14 += v16;
        v23 = v14;
        v21 = ++v13;
      }
    }
    if ( v14 > 0xA )
    {
      if ( v13 == 1 )
      {
        v29 = 1;
        goto LABEL_17;
      }
      v21 = v13 - 1;
      v25 = 600000000LL * (unsigned int)(v13 - 1);
      v26 = 600000000LL * v14 / (v12 + v25);
      v29 = v26 > 10;
    }
  }
  if ( !v29 )
  {
LABEL_22:
    if ( NtfsRepairBlockedEventCount )
    {
      v20 = NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    goto LABEL_19;
  }
LABEL_17:
  if ( !NtfsRepairBlockedEventCount )
  {
    v20 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_SUSPENDED, 0, 0LL);
    goto LABEL_19;
  }
  if ( !v29 )
    goto LABEL_22;
LABEL_19:
  if ( v29 )
  {
    ++NtfsRepairBlockedEventCount;
    v17 = *a3;
    if ( (unsigned int)v17 <= 0x13 )
      ++NtfsRepairBlockedEventVerbCount[v17];
    _InterlockedIncrement((_DWORD *)&xmmword_1C008E840 + 3);
  }
  else
  {
    v20 = NtfsRepairWriteEvent((unsigned __int16 *)&v27, v7, (__int64)a3, a4, a5);
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( v19[0] )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 3029727LL);
  return v20;
}
