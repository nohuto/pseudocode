/*
 * XREFs of InetReplacePortEndpoint @ 0x1C01A62CC
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C00F8870 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     ReplaceEndpointInAssignment @ 0x1C01A69F0 (ReplaceEndpointInAssignment.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int16 v5; // dx
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = (unsigned __int8)v5;
  v9 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v5 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  LOBYTE(v10) = a5;
  ReplaceEndpointInAssignment(*(_QWORD *)(v9 + 24) + 24 * v8, a3, a4, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
