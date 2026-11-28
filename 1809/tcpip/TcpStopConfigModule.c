/*
 * XREFs of TcpStopConfigModule @ 0x1C01334F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C0132C5C (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01BC8F8 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C0208158 )
  {
    ExFreePoolWithTag(&qword_1C0208158, 0x4E706354u);
    qword_1C0208158 = 0LL;
    off_1C01FFE98 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
