/*
 * XREFs of TcpGetAllConnectionEstatsObsRecParameters @ 0x1C01343F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsObsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xCu, a1);
}
