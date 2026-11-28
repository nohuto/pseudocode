/*
 * XREFs of CoGetCallContext @ 0x18011411B
 * Callers:
 *     sub_180556CCC @ 0x180556CCC (sub_180556CCC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext(const IID *const riid, void **ppInterface)
{
  return __imp_CoGetCallContext(riid, ppInterface);
}
