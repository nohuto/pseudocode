/*
 * XREFs of TcpCanBeginTcbRcvWndTuning @ 0x1C0090034
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanBeginTcbRcvWndTuning(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v3; // eax

  v2 = 0;
  if ( (*(_WORD *)(a1 + 664) & 0x100) == 0 && (*(char *)(a1 + 680) >= 0 || (*(_BYTE *)(a1 + 684) & 0x10) != 0) )
  {
    v3 = *(_DWORD *)(a1 + 432);
    if ( a2 >= v3 || v3 - a2 > 0x7FFFFFFF )
      return 1;
  }
  return v2;
}
