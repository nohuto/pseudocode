/*
 * XREFs of TcpOutputTcbDelay @ 0x1C014A060
 * Callers:
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 * Callees:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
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
    if ( (*((_WORD *)SpinLock + 345) & 0x1000) != 0 )
    {
      LOBYTE(a2) = 16;
      TcpTcbHeaderSend(SpinLock, a2, 2u);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      *((_WORD *)SpinLock + 345) &= ~0x1000u;
    }
    MicrosecondCount = TcpQueryMicrosecondCount(v3, 0);
    TcpTcbSend(SpinLock, 2u, v3, MicrosecondCount / 0x3E8);
    return 1;
  }
  if ( (v2 & 0x2000) != 0 )
  {
    LOBYTE(a2) = 16;
    TcpTcbHeaderSend(SpinLock, a2, 2u);
    return 1;
  }
  if ( (v2 & 0x8000) != 0 )
  {
    TcpTcbKeepAliveSend((unsigned int *)SpinLock, 0LL);
    return 1;
  }
  TcpNotifyTcbDelay(SpinLock);
  return 0;
}
