/*
 * XREFs of OlmNotifyReceiveComplete @ 0x1C0101EF0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0021E00 (TcpSatisfyReceiveRequests.c)
 *     TcpFlushTcbDelivery @ 0x1C0068B74 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C00FB9B0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C010D110 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     UpdateDecayingActivityLevel @ 0x1C0104A1C (UpdateDecayingActivityLevel.c)
 */

void __fastcall OlmNotifyReceiveComplete(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3, KIRQL a4)
{
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v7; // rdi

  v4 = SpinLock[88];
  v7 = SpinLock;
  if ( v4 && (*(_DWORD *)(v4 + 80) & 2) == 0 )
  {
    *(_QWORD *)(v4 + 112) -= a2;
    UpdateDecayingActivityLevel(v4);
    *(_QWORD *)(v4 + 120) += a3;
    if ( (unsigned int)DoStateBasedProcessing((__int64 *)v4, a4) == 2 )
      return;
    SpinLock = v7;
  }
  KeReleaseSpinLock(SpinLock, a4);
}
