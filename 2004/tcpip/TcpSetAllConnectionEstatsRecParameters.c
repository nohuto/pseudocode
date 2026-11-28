/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C00F98F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xBu, a1);
}
