/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C00ED170
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16, a1);
}
