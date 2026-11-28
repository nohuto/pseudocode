/*
 * XREFs of TcpGetAllConnectionEstatsObsRecParameters @ 0x1C00EBB40
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsObsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xCu, a1);
}
