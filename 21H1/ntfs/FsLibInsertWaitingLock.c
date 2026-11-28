/*
 * XREFs of FsLibInsertWaitingLock @ 0x1C0063ECC
 * Callers:
 *     FsLibLockRangeShared @ 0x1C00246B8 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C00249E4 (FsLibLockRangeExclusive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInsertWaitingLock(__int64 a1, __int64 a2, char a3, struct _KLOCK_QUEUE_HANDLE *a4, __int64 a5)
{
  bool v9; // zf
  _QWORD Event[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  v13 = 0LL;
  memset(Event, 0, sizeof(Event));
  v12 = 0LL;
  KeInitializeEvent((PRKEVENT)&Event[1], SynchronizationEvent, 0);
  Event[0] = 0LL;
  LODWORD(v12) = 0;
  v9 = *(_QWORD *)(a1 + 24) == 0LL;
  v13 = a5;
  *((_QWORD *)&v12 + 1) = a2;
  BYTE4(v12) = a3;
  if ( v9 )
    *(_QWORD *)(a1 + 24) = Event;
  else
    **(_QWORD **)(a1 + 32) = Event;
  *(_QWORD *)(a1 + 32) = Event;
  KeReleaseInStackQueuedSpinLock(a4);
  KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
  return (unsigned int)v12;
}
