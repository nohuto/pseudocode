/*
 * XREFs of TcpStartModule @ 0x1C00EE520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C01E4A3A = 20971800;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 32LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
