/*
 * XREFs of TcpIsAcknowledgmentAcceptable @ 0x1C0048F58
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpIsAcknowledgmentAcceptable(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  char v6; // cl
  unsigned int v7; // eax
  unsigned int v8; // ecx

  v3 = *(_DWORD *)(a1 + 132);
  if ( a2 == v3 )
    return 1;
  if ( !*(_QWORD *)(a1 + 288) && (TcpThFlags[*(int *)(a1 + 108)] & 3) == 0 )
  {
    v7 = 1000;
    v8 = 2 * (*(_DWORD *)(a1 + 552) >> 13);
    if ( v8 > 0x3E8 )
      v7 = v8;
    if ( a3 - *(_DWORD *)(a1 + 304) >= v7 )
      return 0;
  }
  if ( a2 - v3 > 0 )
    return 0;
  v6 = 1;
  if ( a2 + 2 * *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 124) < 0 )
    return 0;
  return v6;
}
