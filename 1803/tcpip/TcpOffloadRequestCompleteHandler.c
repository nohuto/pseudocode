/*
 * XREFs of TcpOffloadRequestCompleteHandler @ 0x1C010D4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpOffloadRequestCompleteHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NetioDereferenceNetBufferListChain(a2, 0LL, a3, a4);
}
