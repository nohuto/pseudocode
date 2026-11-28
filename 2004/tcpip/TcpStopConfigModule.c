/*
 * XREFs of TcpStopConfigModule @ 0x1C00FA120
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F4A64 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F930C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C0209C50 )
  {
    ExFreePoolWithTag(&qword_1C0209C50, 0x4E706354u);
    qword_1C0209C50 = 0LL;
    off_1C01FF478 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
