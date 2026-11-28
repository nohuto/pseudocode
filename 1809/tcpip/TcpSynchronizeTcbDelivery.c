/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1C000A708
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 */

__int64 __fastcall TcpSynchronizeTcbDelivery(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // rdx

  v2 = (unsigned __int64)*a2 << 7;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v2 + 16);
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(v3 + 162) )
  {
    v4 = *(_QWORD *)(v3 + 128);
    if ( (*(_DWORD *)(a1 + 692) & 0x2000) != 0 )
      ++*(_DWORD *)(v2 + v4 + 112);
    else
      ++*(_DWORD *)(v2 + v4 + 116);
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    return TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a1);
  else
    return TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a1);
}
