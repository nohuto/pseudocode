/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C007C570
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7, a1);
}
