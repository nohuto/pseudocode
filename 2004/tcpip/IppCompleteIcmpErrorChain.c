/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C00818F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C0207910, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
