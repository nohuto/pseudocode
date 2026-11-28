/*
 * XREFs of TcpDoTraceRundown @ 0x1C0134720
 * Callers:
 *     <none>
 * Callees:
 *     TcpConnectionRundown @ 0x1C00C45FC (TcpConnectionRundown.c)
 */

__int64 __fastcall TcpDoTraceRundown(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpConnectionRundown();
  return 0LL;
}
