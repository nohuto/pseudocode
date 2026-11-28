/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C00FA0C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7u, a1);
}
