/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x1C00EF2A0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanRetransmitTcbSend(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned __int8 v4; // al

  v2 = *(_DWORD *)(a1 + 588);
  if ( v2 )
  {
    if ( v2 == -1 )
      return 1;
    return *(_DWORD *)(a1 + 564) < v2;
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 0xFFFFFFFD )
      return 1;
    v4 = *(_BYTE *)(a1 + 568);
    if ( *(int *)(a1 + 108) >= 4 )
      return v4 < *(_BYTE *)(a1 + 604);
    else
      return v4 < *(_BYTE *)(a1 + 605);
  }
}
