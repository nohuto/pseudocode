/*
 * XREFs of TcpMppTerminate @ 0x1C0149948
 * Callers:
 *     TcpMppInitialize @ 0x1C00CF9E0 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0149980 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0209EB8;
  if ( (dword_1C0209EB8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0209E58);
  return result;
}
