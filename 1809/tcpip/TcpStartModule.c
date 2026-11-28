/*
 * XREFs of TcpStartModule @ 0x1C00E2300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C020182A = 20447504;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 31LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
