/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C00ED110
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}
