/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x1C00ECCF4
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C00ED410 (TcpSetAllPortPropertyParameters.c)
 *     TcpStartConfigModule @ 0x1C00ED680 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C00ED790 (TcpStopConfigModule.c)
 * Callees:
 *     <none>
 */

PVOID *TcpPortPropertyResetAllObjects()
{
  __int64 v0; // rax
  PVOID v1; // rcx
  PVOID *result; // rax
  __int64 v3; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  __int64 *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = (__int64 *)&P;
  P = &P;
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  while ( dword_1C01E9F78 )
    ;
  if ( *(__int64 **)(qword_1C01EA200 + 8) != &qword_1C01EA200 )
    __fastfail(3u);
  P = (PVOID)qword_1C01EA200;
  p_P = &qword_1C01EA200;
  *(_QWORD *)(qword_1C01EA200 + 8) = &P;
  qword_1C01EA200 = (__int64)&P;
  v0 = qword_1C01EA208;
  if ( p_P != &qword_1C01EA200 || *(__int64 **)qword_1C01EA208 != &qword_1C01EA200 )
    __fastfail(3u);
  *(_QWORD *)qword_1C01EA208 = &P;
  p_P = (__int64 *)v0;
  qword_1C01EA208 = (__int64)&qword_1C01EA200;
  qword_1C01EA200 = (__int64)&qword_1C01EA200;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v1 = P;
    result = &P;
    if ( P == &P )
      break;
    if ( *((PVOID **)P + 1) != &P || (v3 = *(_QWORD *)P, *(PVOID *)(*(_QWORD *)P + 8LL) != P) )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v3 + 8) = &P;
    ExFreePoolWithTag(v1, 0x72506354u);
  }
  return result;
}
