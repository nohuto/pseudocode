/*
 * XREFs of TcpTlProviderCancel @ 0x1C0143280
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013AB7C (TcpCreateAndConnectTcbCancelRoutine.c)
 */

__int64 __fastcall TcpTlProviderCancel(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx

  v2 = *(_QWORD *)(a2 + 16);
  if ( v2 )
    return TcpCreateAndConnectTcbCancelRoutine(a1, v2);
  else
    return 3221225485LL;
}
