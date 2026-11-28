/*
 * XREFs of TcpOutputTcbDelay @ 0x1C014BBB0
 * Callers:
 *     TcpFlushDelay @ 0x1C0084424 (TcpFlushDelay.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 */

char __fastcall TcpOutputTcbDelay(KSPIN_LOCK *SpinLock, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned __int64 MicrosecondCount; // rax

  v2 = *((_DWORD *)SpinLock + 29);
  v3 = a2;
  if ( (v2 & 0x4000) != 0 )
  {
    if ( (*((_WORD *)SpinLock + 321) & 0x1000) != 0 )
    {
      TcpTcbHeaderSend(SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      *((_WORD *)SpinLock + 321) &= ~0x1000u;
    }
    MicrosecondCount = TcpQueryMicrosecondCount(v3, 0);
    TcpTcbSend(SpinLock, 2u, v3, MicrosecondCount / 0x3E8);
    return 1;
  }
  if ( (v2 & 0x2000) != 0 )
  {
    TcpTcbHeaderSend(SpinLock, 16, 2u);
    return 1;
  }
  if ( (v2 & 0x8000) != 0 )
  {
    TcpTcbKeepAliveSend((unsigned int *)SpinLock, 0LL);
    return 1;
  }
  TcpNotifyTcbDelay(SpinLock, a2);
  return 0;
}
