/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C004CCF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
