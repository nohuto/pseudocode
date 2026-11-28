/*
 * XREFs of TcpStopConfigModule @ 0x1C0135800
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C0134FCC (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01C0078 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C020BD98 )
  {
    ExFreePoolWithTag(&qword_1C020BD98, 0x4E706354u);
    qword_1C020BD98 = 0LL;
    off_1C0203E58 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
