/*
 * XREFs of TcpOutputTcbDelay @ 0x1C0117E0C
 * Callers:
 *     TcpFlushDelay @ 0x1C0117C14 (TcpFlushDelay.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0054480 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 */

char __fastcall TcpOutputTcbDelay(KSPIN_LOCK *SpinLock, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 MicrosecondCount; // rax

  v2 = *((_DWORD *)SpinLock + 29);
  if ( (v2 & 0x4000) != 0 )
  {
    if ( (*((_WORD *)SpinLock + 345) & 0x1000) != 0 )
    {
      TcpTcbHeaderSend(SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      *((_WORD *)SpinLock + 345) &= ~0x1000u;
    }
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
    TcpTcbSend(SpinLock, 2u, a2, MicrosecondCount / 0x3E8);
    return 1;
  }
  if ( (v2 & 0x2000) != 0 )
  {
    TcpTcbHeaderSend(SpinLock, 16, 2u);
    return 1;
  }
  if ( (v2 & 0x8000) != 0 )
  {
    TcpTcbKeepAliveSend(SpinLock, 0LL);
    return 1;
  }
  TcpNotifyTcbDelay(SpinLock);
  return 0;
}
