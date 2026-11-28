/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x1C009443C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 776) + 48LL) != 0;
  return v1;
}
