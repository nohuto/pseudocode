/*
 * XREFs of TcpStartTimerModule @ 0x1C00FD800
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     TcpCreateTimers @ 0x1C00FD6C4 (TcpCreateTimers.c)
 */

__int64 TcpStartTimerModule()
{
  int Timers; // ebx
  __int64 v1; // r8

  TcpLastInputQueueUpdateTick = 0;
  Timers = TcpCreateTimers();
  if ( Timers < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"timer wheels (TCP)");
  }
  else
  {
    TcpStartedModules |= 0x100uLL;
  }
  return (unsigned int)Timers;
}
