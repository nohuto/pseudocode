/*
 * XREFs of TcpMppTerminate @ 0x1C01492D8
 * Callers:
 *     TcpMppInitialize @ 0x1C00D2330 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0149310 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0209ED8;
  if ( (dword_1C0209ED8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0209E78);
  return result;
}
