/*
 * XREFs of CoCreateFreeThreadedMarshaler @ 0x1801133EC
 * Callers:
 *     sub_1801E1514 @ 0x1801E1514 (sub_1801E1514.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoCreateFreeThreadedMarshaler(LPUNKNOWN punkOuter, LPUNKNOWN *ppunkMarshal)
{
  return __imp_CoCreateFreeThreadedMarshaler(punkOuter, ppunkMarshal);
}
