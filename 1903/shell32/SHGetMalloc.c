/*
 * XREFs of SHGetMalloc @ 0x1800FA6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetMalloc(IMalloc **ppMalloc)
{
  return CoGetMalloc(1u, ppMalloc);
}
