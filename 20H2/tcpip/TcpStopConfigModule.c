/*
 * XREFs of TcpStopConfigModule @ 0x1C00FA950
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F5294 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F9B3C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C020BCD0 )
  {
    ExFreePoolWithTag(&qword_1C020BCD0, 0x4E706354u);
    qword_1C020BCD0 = 0LL;
    off_1C0201518 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
