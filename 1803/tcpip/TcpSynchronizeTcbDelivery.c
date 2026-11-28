/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1C00FC224
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 */

void __fastcall TcpSynchronizeTcbDelivery(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rdx

  v4 = (unsigned __int64)*a2 << 7;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v4 + 16);
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(v5 + 162) )
  {
    v6 = *(_QWORD *)(v5 + 128);
    if ( (*(_DWORD *)(a1 + 620) & 0x4000) != 0 )
      ++*(_DWORD *)(v4 + v6 + 112);
    else
      ++*(_DWORD *)(v4 + v6 + 116);
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((unsigned int *)a1, 0);
  else
    TcpCreateAndAcceptTcbComplete((unsigned __int8 *)a1, (__int64)a2, a3);
}
