/*
 * XREFs of TcpEnqueueLoopbackTcbSend @ 0x1C00EF690
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006DB30 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C00F4120 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C00F05C0 (TcpSignalExternalPageableEvent.c)
 */

__int64 __fastcall TcpEnqueueLoopbackTcbSend(__int64 SpinLock, __int64 a2)
{
  KIRQL v5; // bp
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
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
  v6 = *(_DWORD *)(SpinLock + 108);
  if ( v6 != 4 && v6 != 7 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
      v7 = -1073741299;
    else
      v7 = (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_21;
  }
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(SpinLock + 172), *(_DWORD **)(SpinLock + 24)) )
  {
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
    v8 = *(_QWORD *)(SpinLock + 24);
  }
  v10 = InetInspectOffload(
          SpinLock,
          *(_QWORD *)(SpinLock + 672),
          *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
          v9,
          *(_WORD *)(SpinLock + 112),
          *(_WORD *)(SpinLock + 114),
          v8,
          *(_QWORD *)(SpinLock + 688),
          0,
          1,
          0LL,
          0,
          v14,
          0LL);
  if ( !*(_QWORD *)(SpinLock + 688) || v10 < 0 )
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
  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
  if ( *(_QWORD *)(SpinLock + 288) )
  {
    **(_QWORD **)(SpinLock + 296) = v12;
    *(_QWORD *)(SpinLock + 296) = v12;
    *(_QWORD *)(SpinLock + 280) += *(_QWORD *)(v12 + 64);
  }
  else
  {
    *(_QWORD *)(SpinLock + 288) = v12;
    *(_QWORD *)(SpinLock + 296) = v12;
    *(_QWORD *)(SpinLock + 280) = *(_QWORD *)(v12 + 64);
  }
  TcpLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  return 259LL;
}
