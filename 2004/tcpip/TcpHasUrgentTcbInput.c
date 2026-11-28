/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1C01174F0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  bool result; // al
  __int64 v2; // rdx

  if ( *(char *)(a1 + 120) < 0 || (*(_DWORD *)(a1 + 116) & 0x8400000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 682) & 4) != 0 )
    return *(_QWORD *)(a1 + 504) != a1 + 480;
  v2 = *(_QWORD *)(a1 + 544);
  result = 0;
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 24) )
      return 1;
  }
  return result;
}
