/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1C014A73C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 */

char __fastcall TcpTcbReassemblyClearDsack(__int64 a1)
{
  __int64 v1; // rax

  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 736) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 736) + 48LL) = 0;
    v1 = *(_QWORD *)(a1 + 736);
    if ( !*(_WORD *)(v1 + 32) )
      LOBYTE(v1) = TcpTcbSetReassembly(a1, 0);
  }
  return v1;
}
