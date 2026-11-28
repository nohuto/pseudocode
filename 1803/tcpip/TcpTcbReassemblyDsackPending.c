/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x1C00F0E54
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) != 0;
  return v1;
}
