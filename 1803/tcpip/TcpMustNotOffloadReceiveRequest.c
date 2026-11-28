/*
 * XREFs of TcpMustNotOffloadReceiveRequest @ 0x1C010BE28
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C010B07C (TcpAllowOffloadReceiveRequest.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     TcpMustOffloadReceiveRequest @ 0x1C010BE58 (TcpMustOffloadReceiveRequest.c)
 */

bool __fastcall TcpMustNotOffloadReceiveRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char MustOffloadReceiveRequest; // al
  __int64 v5; // r8
  char v6; // dl

  MustOffloadReceiveRequest = TcpMustOffloadReceiveRequest(a1, a2, a1, a4);
  v6 = 0;
  if ( !MustOffloadReceiveRequest )
    return (*(_DWORD *)(*(_QWORD *)(v5 + 384) + 56LL) & 2) != 0;
  return v6;
}
