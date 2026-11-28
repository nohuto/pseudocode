/*
 * XREFs of TcpMppTerminate @ 0x1C0109888
 * Callers:
 *     TcpMppInitialize @ 0x1C0108A04 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0109A10 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C01E90B8;
  if ( (dword_1C01E90B8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C01E9058);
  return result;
}
