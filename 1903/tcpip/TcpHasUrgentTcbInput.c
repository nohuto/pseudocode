/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1C014BE3C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  bool result; // al
  __int64 v2; // rdx

  if ( *(char *)(a1 + 120) < 0 || (*(_DWORD *)(a1 + 116) & 0x8400000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 634) & 4) != 0 )
    return *(_QWORD *)(a1 + 456) != a1 + 432;
  v2 = *(_QWORD *)(a1 + 496);
  result = 0;
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 24) )
      return 1;
  }
  return result;
}
