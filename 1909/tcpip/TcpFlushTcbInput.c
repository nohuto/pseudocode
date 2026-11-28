/*
 * XREFs of TcpFlushTcbInput @ 0x1C014B6E0
 * Callers:
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00C83B8 (TcpRtbNotifyInputReleased.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  __int64 *v1; // rsi
  unsigned int LockArray_high; // ebx
  __int64 v4; // rdi
  _QWORD *v5; // r14
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v7; // rbx
  KSPIN_LOCK v8; // rax

  v1 = (__int64 *)(SpinLock + 49);
  if ( SpinLock != (PKSPIN_LOCK)-392LL )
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
      TcpRtbNotifyInputReleased((__int64)SpinLock, v1[3], LockArray_high, MicrosecondCount / 0x3E8);
      v1[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL);
      while ( v5 )
      {
        v7 = v5;
        v5 = (_QWORD *)*v5;
        NetioDereferenceNetBufferListChain(v7[1], 0LL);
        FsbFree(v7);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v8 = SpinLock[62];
      if ( v1 == (__int64 *)v8 )
        break;
      v1 = (__int64 *)SpinLock[62];
    }
    while ( v8 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
