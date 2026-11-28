/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C0065E00
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
