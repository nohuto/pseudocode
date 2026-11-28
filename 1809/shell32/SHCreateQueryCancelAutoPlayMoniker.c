/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker @ 0x18026FBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmoniker);
}
