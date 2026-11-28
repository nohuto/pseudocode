/*
 * XREFs of TcpStopConfigModule @ 0x1C0135E90
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C013565C (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01C05B8 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C020BD58 )
  {
    ExFreePoolWithTag(&qword_1C020BD58, 0x4E706354u);
    qword_1C020BD58 = 0LL;
    off_1C0203E58 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
