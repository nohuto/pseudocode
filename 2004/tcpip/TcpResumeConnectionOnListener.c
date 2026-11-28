/*
 * XREFs of TcpResumeConnectionOnListener @ 0x1C010B1B0
 * Callers:
 *     TcpTlListenerResumeConnection @ 0x1C010C0A0 (TcpTlListenerResumeConnection.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x1C010AFA4 (TcpListenerRemovePendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C01100A8 (TcpFindAndReferenceStandbySynTcb.c)
 */

__int64 __fastcall TcpResumeConnectionOnListener(__int64 a1)
{
  KSPIN_LOCK *v2; // rax
  __int64 v3; // rbx
  KIRQL v4; // al
  ULONG_PTR v5; // rsi
  int v6; // ebp
  __int64 v7; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1 + 24);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v2);
    if ( *(_BYTE *)(v3 + 128) )
    {
      *(_DWORD *)(v3 + 196) = 0;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb((PKSPIN_LOCK)v3);
      }
      else
      {
        v5 = *(_QWORD *)(v3 + 32);
        v6 = *(_DWORD *)(v3 + 64);
        *(_BYTE *)(v3 + 130) &= ~4u;
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
        if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88)) == 1 )
        {
          v7 = *(_QWORD *)(v3 + 88);
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 8), &LockHandle);
          while ( *(_DWORD *)(v7 + 16) )
            ;
          TcpListenerRemovePendingConnection(*(_QWORD *)(v3 + 88), v5, v6);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88));
        }
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
        TcpCloseSynTcb((PKSPIN_LOCK)v3);
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
    }
    TcpDereferenceSynTcb(v3);
  }
  return 0LL;
}
