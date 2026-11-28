/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C0066820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C020B8D0, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
