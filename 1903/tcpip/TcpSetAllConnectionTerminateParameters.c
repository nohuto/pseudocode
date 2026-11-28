/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C0135980
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(0x10u, a1);
}
