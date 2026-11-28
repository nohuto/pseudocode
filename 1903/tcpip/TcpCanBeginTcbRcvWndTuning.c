/*
 * XREFs of TcpCanBeginTcbRcvWndTuning @ 0x1C0061EBC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanBeginTcbRcvWndTuning(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v3; // eax

  v2 = 0;
  if ( (*(_WORD *)(a1 + 616) & 0x100) == 0 && (*(char *)(a1 + 632) >= 0 || (*(_BYTE *)(a1 + 636) & 0x10) != 0) )
  {
    v3 = *(_DWORD *)(a1 + 384);
    if ( a2 >= v3 || v3 - a2 > 0x7FFFFFFF )
      return 1;
  }
  return v2;
}
