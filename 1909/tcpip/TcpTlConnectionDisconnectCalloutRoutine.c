/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1C004B3E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C01399D4 (TcpAbortLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013AD5C (TcpDisconnectLoopbackTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // eax

  v2 = *Parameter;
  v3 = *(_DWORD *)(Parameter[1] + 16LL) & 1;
  if ( (*(_BYTE *)(v2 + 642) & 2) != 0 )
  {
    if ( v3 )
      v4 = TcpAbortLoopbackTcb((PKSPIN_LOCK)v2);
    else
      v4 = TcpDisconnectLoopbackTcb((PKSPIN_LOCK)v2);
  }
  else if ( v3 )
  {
    v4 = TcpAbortTcb((PKSPIN_LOCK)v2);
  }
  else
  {
    v4 = TcpDisconnectTcb((PKSPIN_LOCK)v2);
  }
  *((_DWORD *)Parameter + 4) = v4;
}
