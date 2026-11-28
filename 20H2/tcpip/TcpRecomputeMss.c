/*
 * XREFs of TcpRecomputeMss @ 0x1C00A44E0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C0085A90 (TcpTryToEnterBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01007CC (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0014900 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpRefreshMssForTcb @ 0x1C00A4590 (TcpRefreshMssForTcb.c)
 */

__int64 __fastcall TcpRecomputeMss(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // r10d
  __int16 v6; // cx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *(unsigned __int16 *)(a1 + 162);
  v5 = 0;
  if ( (_WORD)v4
    && (unsigned __int16)(v4 + 20) >= (unsigned __int16)v4
    && v4 + 20 >= (unsigned __int64)a3
    && (unsigned int)a2 >= (unsigned int)v4 - (unsigned __int64)a3 + 20 )
  {
    a2 = (unsigned int)v4 - a3 + 20;
    v8 = v4 - a3 + 20;
  }
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v6 == 2 )
    goto LABEL_9;
  if ( v6 == 23 )
  {
    v5 = 41;
LABEL_9:
    IpSecLookupApplicableOverheadToTcpConnection(v5, a2, *(_QWORD *)(a1 + 24), a1 + 112, *(_QWORD *)(a1 + 760), a2, &v8);
    a2 = v8;
  }
  return TcpRefreshMssForTcb(a1, a2);
}
