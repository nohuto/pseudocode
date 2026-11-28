/*
 * XREFs of FsLibInsertWaitingLock @ 0x1C005F004
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0001330 (FsLibLockRangeExclusive.c)
 *     FsLibLockRangeShared @ 0x1C0026894 (FsLibLockRangeShared.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall FsLibInsertWaitingLock(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4, __int64 a5)
{
  bool v9; // zf
  _QWORD v11[8]; // [rsp+30h] [rbp-40h] BYREF

  memset(v11, 0, 0x38uLL);
  KeInitializeEvent((PRKEVENT)&v11[1], SynchronizationEvent, 0);
  v11[0] = 0LL;
  LODWORD(v11[4]) = 0;
  v9 = SpinLock[3] == 0;
  v11[6] = a5;
  v11[5] = a2;
  BYTE4(v11[4]) = a3;
  if ( v9 )
    SpinLock[3] = (KSPIN_LOCK)v11;
  else
    *(_QWORD *)SpinLock[4] = v11;
  SpinLock[4] = (KSPIN_LOCK)v11;
  KeReleaseSpinLock(SpinLock, *a4);
  KeWaitForSingleObject(&v11[1], Executive, 0, 0, 0LL);
  return LODWORD(v11[4]);
}
