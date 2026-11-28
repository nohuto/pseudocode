/*
 * XREFs of TcpOutputTcbDelay @ 0x1C014B580
 * Callers:
 *     TcpFlushDelay @ 0x1C0085414 (TcpFlushDelay.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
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
      LOBYTE(a2) = 16;
      TcpTcbHeaderSend(SpinLock, a2, 2u);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      *((_WORD *)SpinLock + 321) &= ~0x1000u;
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
