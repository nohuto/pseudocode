/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1C0142744
 * Callers:
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpInitializeTimerSynTcb @ 0x1C014270C (TcpInitializeTimerSynTcb.c)
 *     TcpListenerAddPendingConnection @ 0x1C0142980 (TcpListenerAddPendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C0145764 (TcpCloseSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0145EF8 (TcpInsertStandbySynTcb.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(PEX_RUNDOWN_REF RunRef, __int64 SpinLock)
{
  unsigned int v4; // r14d
  KSPIN_LOCK v6; // rax
  int v7; // ebx
  int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v10[5]; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-19h] BYREF
  int v12; // [rsp+88h] [rbp-1h]
  _QWORD v13[3]; // [rsp+90h] [rbp+7h] BYREF
  int v14; // [rsp+A8h] [rbp+1Fh]

  memset(v10, 0, sizeof(v10));
  memset(v11, 0, sizeof(v11));
  v12 = 0;
  memset(v13, 0, sizeof(v13));
  v14 = 0;
  *(_DWORD *)(SpinLock + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  v4 = 0;
  if ( (int)TcpInsertStandbySynTcb(SpinLock) >= 0 )
  {
    TcpInitializeTimerSynTcb(SpinLock);
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)(SpinLock + 72),
      (__int64)v11,
      **(__int128 ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 80) + 16LL) + 8LL),
      *(_WORD *)(SpinLock + 124));
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)(SpinLock + 72),
      (__int64)v13,
      (__int128 *)(SpinLock + 104),
      *(_DWORD *)(SpinLock + 120),
      *(_WORD *)(SpinLock + 126));
    v6 = *(_QWORD *)(SpinLock + 32);
    *(_BYTE *)(SpinLock + 130) |= 4u;
    v10[0] = v6;
    LODWORD(v10[1]) = *(_DWORD *)(SpinLock + 64);
    v10[2] = v11;
    v10[3] = v13;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      (*(void (__fastcall **)(ULONG_PTR, _QWORD *))(RunRef[25].Count + 16))(RunRef[26].Count, v10);
      if ( LODWORD(v10[4]) != 2 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(&RunRef[1].Count, &LockHandle);
        while ( LODWORD(RunRef[2].Count) )
          ;
        v7 = TcpListenerAddPendingConnection(RunRef, v10[0], LODWORD(v10[1]));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v8 = v10[4];
        if ( v7 < 0 )
          v8 = 2;
        LODWORD(v10[4]) = v8;
      }
      ExReleaseRundownProtection(RunRef);
    }
    else
    {
      LODWORD(v10[4]) = 2;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
    {
      v4 = v10[4];
      if ( LODWORD(v10[4]) == 2 )
        *(_BYTE *)(SpinLock + 130) &= ~4u;
    }
    return v4;
  }
  else
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    return 0LL;
  }
}
