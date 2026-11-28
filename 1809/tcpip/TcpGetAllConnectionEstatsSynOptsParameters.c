/*
 * XREFs of TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0132060
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSynOptsParameters(__int64 a1)
{
  return TcpGetConnectionObject(6u, a1);
}
