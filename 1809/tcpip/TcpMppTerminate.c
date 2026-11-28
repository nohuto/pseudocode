/*
 * XREFs of TcpMppTerminate @ 0x1C014757C
 * Callers:
 *     TcpMppInitialize @ 0x1C00DDDC0 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C01475B0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0206138;
  if ( (dword_1C0206138 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C02060D8);
  return result;
}
