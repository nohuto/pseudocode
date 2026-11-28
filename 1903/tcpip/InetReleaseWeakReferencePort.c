/*
 * XREFs of InetReleaseWeakReferencePort @ 0x1C01BFF3C
 * Callers:
 *     TcpCleanupTimeWaitTcb @ 0x1C014693C (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C002BF88 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleaseWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  unsigned __int8 v3; // di
  int v4; // eax
  unsigned __int16 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = v2;
  v4 = *(_DWORD *)(a1 + 148);
  v5 = __ROR2__(v4, 8);
  if ( !v5 || v2 < v5 || v2 > (unsigned __int16)(v5 + HIWORD(v4) - 1) )
  {
    v6 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
    v7 = *(_QWORD *)(v6 + 24);
    v8 = *(_DWORD *)(v7 + 24LL * v3) & 0x1F | (32 * ((*(_DWORD *)(v7 + 24LL * v3) >> 5) - 1));
    *(_DWORD *)(v7 + 24LL * v3) = v8;
    if ( v8 < 0x20 )
      DereferenceAssignmentArray(v6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
