/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C00FA180
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(0x10u, a1);
}
