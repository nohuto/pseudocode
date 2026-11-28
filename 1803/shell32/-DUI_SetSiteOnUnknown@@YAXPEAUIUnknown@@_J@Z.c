/*
 * XREFs of ?DUI_SetSiteOnUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18006B7B0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall DUI_SetSiteOnUnknown(IUnknown *punk, IUnknown *punkSite)
{
  return IUnknown_SetSite(punk, punkSite);
}
