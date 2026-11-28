/*
 * XREFs of TcpFlushTcbInput @ 0x1C0094398
 * Callers:
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C0094488 (TcpRtbNotifyInputReleased.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  PKSPIN_LOCK v1; // rsi
  unsigned int LockArray_high; // ebx
  KSPIN_LOCK v4; // rdi
  _QWORD *v5; // r14
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  KSPIN_LOCK v11; // rax
  _QWORD *v12; // rbx

  v1 = SpinLock + 47;
  if ( SpinLock != (PKSPIN_LOCK)-376LL )
  {
    do
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v4 = v1[6];
      v5 = (_QWORD *)v1[5];
      v1[6] = 0LL;
      v1[5] = 0LL;
      v1[7] = 0LL;
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpRtbNotifyInputReleased(SpinLock, v1[3], LockArray_high, MicrosecondCount / 0x3E8);
      v1[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL, v7, v8);
      while ( v5 )
      {
        v12 = v5;
        v5 = (_QWORD *)*v5;
        NetioDereferenceNetBufferListChain(v12[1], 0LL, v9, v10);
        FsbFree(v12);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v11 = SpinLock[60];
      if ( v1 == (PKSPIN_LOCK)v11 )
        break;
      v1 = (PKSPIN_LOCK)SpinLock[60];
    }
    while ( v11 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
