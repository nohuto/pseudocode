/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker @ 0x18010E260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&stru_180601BB0, ppmoniker);
}
