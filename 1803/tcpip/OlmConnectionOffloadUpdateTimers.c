/*
 * XREFs of OlmConnectionOffloadUpdateTimers @ 0x1C0100D04
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C0101948 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

void OlmConnectionOffloadUpdateTimers()
{
  char v0; // bl
  KIRQL v1; // al
  PVOID *i; // rdx
  unsigned __int64 MicrosecondCount; // rax

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
  {
    if ( (*((_BYTE *)i + 308) & 5) == 5 || (*((_DWORD *)i + 77) & 0xA) == 0xA )
    {
      v0 = 1;
      break;
    }
  }
  KeReleaseSpinLock(&InterfaceListLock, v1);
  if ( v0 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)TimerTable + 92, 1, 0) )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, 0);
    }
  }
}
