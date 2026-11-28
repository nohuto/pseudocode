/*
 * XREFs of InetTryToAcquireWeakReferencePort @ 0x1C0009BC0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpCreateSynTcb @ 0x1C01104D4 (TcpCreateSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall InetTryToAcquireWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v3; // rdi
  __int64 v4; // rbx
  char v5; // di
  __int64 v7; // rdx
  int v8; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  v3 = (unsigned __int8)v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  if ( *(_WORD *)(v4 + 16) )
  {
    *(_DWORD *)(32 * v3 + *(_QWORD *)(v4 + 24)) += 32;
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 24);
    if ( !v7 || (v8 = *(_DWORD *)(32 * v3 + v7), (v8 & 0xFFFFFFE0) == 0) )
    {
      v5 = 0;
      goto LABEL_6;
    }
    *(_DWORD *)(32 * v3 + v7) = v8 + 32;
  }
  v5 = 1;
  _InterlockedAdd((volatile signed __int32 *)(v4 + 20), 1u);
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
