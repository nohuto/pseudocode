/*
 * XREFs of TcpTlProviderConnect @ 0x1C0053270
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 */

__int64 __fastcall TcpTlProviderConnect(__int64 a1, __int64 a2)
{
  return TcpCreateAndConnectTcb(a1, a2, 0LL);
}
