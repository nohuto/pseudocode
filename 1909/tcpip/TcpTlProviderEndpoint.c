/*
 * XREFs of TcpTlProviderEndpoint @ 0x1C0022DF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 */

__int64 __fastcall TcpTlProviderEndpoint(int a1, __int64 a2)
{
  return TcpCreateEndpoint(
           a1,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(unsigned __int16 *)(a2 + 24),
           *(_QWORD *)(a2 + 32),
           *(PEPROCESS *)(a2 + 40),
           *(PETHREAD *)(a2 + 48),
           *(_QWORD *)(a2 + 56));
}
