/*
 * XREFs of TcpTlProviderCancel @ 0x1C00010E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 */

__int64 __fastcall TcpTlProviderCancel(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 16) )
    return TcpCreateAndConnectTcbCancelRoutine();
  else
    return 3221225485LL;
}
