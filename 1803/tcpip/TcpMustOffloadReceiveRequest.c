/*
 * XREFs of TcpMustOffloadReceiveRequest @ 0x1C010BE58
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C010B07C (TcpAllowOffloadReceiveRequest.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C010BE28 (TcpMustNotOffloadReceiveRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpMustOffloadReceiveRequest(__int64 a1, int a2)
{
  char result; // al

  if ( (*(_BYTE *)(a1 + 474) & 0x20) != 0 )
    return 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 384) + 56LL) & 1) != 0 )
    return 1;
  result = 0;
  if ( !a2 )
    return 1;
  return result;
}
