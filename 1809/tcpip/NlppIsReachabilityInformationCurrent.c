/*
 * XREFs of NlppIsReachabilityInformationCurrent @ 0x1C00981D8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsReachabilityInformationCurrent(__int64 a1, __int64 a2)
{
  char v2; // r9
  unsigned __int64 v3; // r8

  v2 = 0;
  if ( !a1 || !a2 )
    return 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a1 + 32) == (_DWORD)v3 )
    return *(_DWORD *)(a2 + 24) == (_DWORD)v3;
  return v2;
}
