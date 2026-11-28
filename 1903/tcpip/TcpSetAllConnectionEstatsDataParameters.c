/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C01358C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7u, a1);
}
