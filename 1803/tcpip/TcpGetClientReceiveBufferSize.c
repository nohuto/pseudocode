/*
 * XREFs of TcpGetClientReceiveBufferSize @ 0x1C010B650
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C010B07C (TcpAllowOffloadReceiveRequest.c)
 *     TcpOffloadReceiveHandler @ 0x1C010C950 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetClientReceiveBufferSize(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // r8d
  __int64 i; // rcx

  v2 = 0;
  v3 = 0;
  if ( a2 )
    *a2 = 0;
  for ( i = *(_QWORD *)(a1 + 384); i; i = *(_QWORD *)(i + 64) )
  {
    v2 += *(_DWORD *)(i + 32);
    v3 += *(_DWORD *)(i + 40);
    if ( a2 )
      ++*a2;
  }
  return (unsigned int)(v2 - v3);
}
