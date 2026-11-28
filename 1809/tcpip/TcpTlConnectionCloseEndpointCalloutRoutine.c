/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003D3E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
