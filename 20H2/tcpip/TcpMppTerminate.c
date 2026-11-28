/*
 * XREFs of TcpMppTerminate @ 0x1C0114534
 * Callers:
 *     TcpMppInitialize @ 0x1C01137B0 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C01146D0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0207F98;
  if ( (dword_1C0207F98 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0207F38);
  return result;
}
