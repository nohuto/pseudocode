/*
 * XREFs of InetReplacePortEndpoint @ 0x1C01BC1EC
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C013C580 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     ReplaceEndpointInAssignment @ 0x1C01BC780 (ReplaceEndpointInAssignment.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int64 v6; // rdi
  __int64 v8; // rbx
  __int64 v9; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = (unsigned __int16)__ROR2__(a2, 8);
  v8 = *(_QWORD *)(a1 + 8 * (v6 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  LOBYTE(v9) = a5;
  ReplaceEndpointInAssignment(*(_QWORD *)(v8 + 24) + 24LL * (unsigned __int8)v6, a3, a4, v9);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
