/*
 * XREFs of TcpRestartNormalTcbDelivery @ 0x1C00FBB08
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpRestartNormalTcbDelivery(_DWORD *SpinLock)
{
  KSPIN_LOCK *v1; // rsi
  KSPIN_LOCK v3; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax

  v1 = (KSPIN_LOCK *)(SpinLock + 94);
  v3 = *((_QWORD *)SpinLock + 48);
  if ( v3 && *(_QWORD *)(v3 + 40) && (*(_DWORD *)(v3 + 24) & 2) == 0 && !SpinLock[206] )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 3, 500, MicrosecondCount / 0x3E8, LockArray_high, 3);
  }
  TcpDeliverInput(SpinLock, v1, 0, 2u);
}
