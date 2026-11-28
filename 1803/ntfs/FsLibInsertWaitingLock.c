/*
 * XREFs of FsLibInsertWaitingLock @ 0x1C00585BC
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0022314 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C0026CB4 (FsLibLockRangeExclusive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInsertWaitingLock(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4, __int64 a5)
{
  bool v9; // zf
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  struct _KEVENT Object; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-28h]
  char v14; // [rsp+54h] [rbp-24h]
  __int64 v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h]

  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v11 = 0LL;
  v13 = 0;
  v9 = SpinLock[3] == 0;
  v16 = a5;
  v15 = a2;
  v14 = a3;
  if ( v9 )
    SpinLock[3] = (KSPIN_LOCK)&v11;
  else
    *(_QWORD *)SpinLock[4] = &v11;
  SpinLock[4] = (KSPIN_LOCK)&v11;
  KeReleaseSpinLock(SpinLock, *a4);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  return v13;
}
