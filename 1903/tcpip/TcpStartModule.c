/*
 * XREFs of TcpStartModule @ 0x1C00D32A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C02057BA = 20971800;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 30LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
