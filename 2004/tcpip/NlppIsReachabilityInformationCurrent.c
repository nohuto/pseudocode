/*
 * XREFs of NlppIsReachabilityInformationCurrent @ 0x1C00974FC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C0064930 (TcpFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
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
