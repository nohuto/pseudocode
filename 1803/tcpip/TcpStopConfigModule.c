/*
 * XREFs of TcpStopConfigModule @ 0x1C00ED790
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C00ECCF4 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01A7108 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C01ECC40 )
  {
    ExFreePoolWithTag(&qword_1C01ECC40, 0x4E706354u);
    qword_1C01ECC40 = 0LL;
    off_1C01E2098 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
