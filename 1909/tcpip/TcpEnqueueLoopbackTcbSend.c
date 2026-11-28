/*
 * XREFs of TcpEnqueueLoopbackTcbSend @ 0x1C01370F4
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0042980 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013AD5C (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0050648 (NlppIsCachedPathInformationValid.c)
 *     InetInspectOffload @ 0x1C0132DB4 (InetInspectOffload.c)
 *     TcpLoopbackTcbSend @ 0x1C013758C (TcpLoopbackTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C0137D5C (TcpSignalExternalPageableEvent.c)
 */

__int64 __fastcall TcpEnqueueLoopbackTcbSend(_DWORD *SpinLock, __int64 a2)
{
  KIRQL v5; // bp
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rax
  KSPIN_LOCK v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+60h] [rbp-18h]

  if ( KeGetCurrentIrql() < 2u )
    TcpSignalExternalPageableEvent();
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    return 3221225485LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v6 = SpinLock[27];
  if ( v6 != 4 && v6 != 7 )
  {
    if ( (SpinLock[29] & 0x200) != 0 )
      v7 = -1073741299;
    else
      v7 = (SpinLock[29] & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_21;
  }
  if ( !NlppIsCachedPathInformationValid(SpinLock[43], *((_DWORD **)SpinLock + 3)) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
    v8 = (__int64 *)*((_QWORD *)SpinLock + 3);
  }
  v10 = InetInspectOffload(
          (__int64)SpinLock,
          *((_QWORD *)SpinLock + 88),
          *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
          v9,
          *((_WORD *)SpinLock + 56),
          *((_WORD *)SpinLock + 57),
          v8,
          *((_QWORD *)SpinLock + 90),
          0,
          1,
          0LL,
          0,
          v14,
          0LL);
  if ( !*((_QWORD *)SpinLock + 90) || v10 < 0 )
  {
    v7 = -1073741247;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    goto LABEL_21;
  }
  v11 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
  v12 = v11;
  if ( !v11 )
  {
    v7 = -1073741801;
LABEL_21:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
    return v7;
  }
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(v11 + 16) = *(_DWORD *)(a2 + 32);
  v13 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(v12 + 32) = -1LL;
  *(_QWORD *)(v12 + 24) = v13;
  *(_QWORD *)(v12 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(v12 + 48) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v12 + 56) = 0;
  *(_DWORD *)(v12 + 60) = 1;
  *(_QWORD *)(v12 + 64) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(v12 + 72) = 0;
  *(_QWORD *)(v12 + 96) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v12 + 80) = SpinLock;
  _InterlockedIncrement(SpinLock + 26);
  if ( *((_QWORD *)SpinLock + 37) )
  {
    **((_QWORD **)SpinLock + 38) = v12;
    *((_QWORD *)SpinLock + 38) = v12;
    *((_QWORD *)SpinLock + 36) += *(_QWORD *)(v12 + 64);
  }
  else
  {
    *((_QWORD *)SpinLock + 37) = v12;
    *((_QWORD *)SpinLock + 38) = v12;
    *((_QWORD *)SpinLock + 36) = *(_QWORD *)(v12 + 64);
  }
  TcpLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  return 259LL;
}
