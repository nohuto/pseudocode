/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C00FA120
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xBu, a1);
}
