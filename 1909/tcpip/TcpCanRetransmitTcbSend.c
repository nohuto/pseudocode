/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x1C013A11C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanRetransmitTcbSend(__int64 a1)
{
  unsigned int v1; // eax
  unsigned __int8 v2; // al

  v1 = *(_DWORD *)(a1 + 612);
  if ( v1 )
  {
    if ( v1 == -1 )
      return 1;
    return *(_DWORD *)(a1 + 588) < v1;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 592);
    if ( *(int *)(a1 + 108) >= 4 )
      return v2 < *(_BYTE *)(a1 + 628);
    else
      return v2 < *(_BYTE *)(a1 + 629);
  }
}
