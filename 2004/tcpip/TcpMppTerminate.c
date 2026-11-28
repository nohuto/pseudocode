/*
 * XREFs of TcpMppTerminate @ 0x1C0113CD4
 * Callers:
 *     TcpMppInitialize @ 0x1C0112F50 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0113E70 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0205F58;
  if ( (dword_1C0205F58 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0205EF8);
  return result;
}
