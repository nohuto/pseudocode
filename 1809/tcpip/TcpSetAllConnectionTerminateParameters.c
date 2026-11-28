/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C0132F60
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(0x10u, a1);
}
