/*
 * XREFs of InetTlNotifyDetachClient @ 0x1C01A7910
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceClient @ 0x1C008D4A8 (InetDereferenceClient.c)
 */

__int64 __fastcall InetTlNotifyDetachClient(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[3];
  v2 = a1[7];
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
  while ( *(_DWORD *)(v1 + 776) )
    ;
  v4 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD *)a1[1], (_QWORD *)*v5 != a1) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  a1[1] = a1;
  *a1 = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  a1[6] = v2;
  InetDereferenceClient((__int64)a1);
  return 259LL;
}
