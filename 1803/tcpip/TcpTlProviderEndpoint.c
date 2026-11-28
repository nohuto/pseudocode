/*
 * XREFs of TcpTlProviderEndpoint @ 0x1C00608C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateEndpoint @ 0x1C00603DC (TcpCreateEndpoint.c)
 */

__int64 __fastcall TcpTlProviderEndpoint(__int64 a1, __int64 a2)
{
  return TcpCreateEndpoint(
           a1,
           *(_SLIST_ENTRY **)a2,
           *(_QWORD *)(a2 + 8),
           *(_WORD *)(a2 + 24),
           *(_QWORD *)(a2 + 32),
           *(struct _KPROCESS **)(a2 + 40),
           *(PVOID *)(a2 + 48),
           *(_SLIST_ENTRY **)(a2 + 56));
}
