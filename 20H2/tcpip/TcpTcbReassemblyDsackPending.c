/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x1C0100970
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpInjectFin @ 0x1C0109F44 (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 792) + 48LL) != 0;
  return v1;
}
