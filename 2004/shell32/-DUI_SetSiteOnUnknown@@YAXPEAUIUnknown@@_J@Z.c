/*
 * XREFs of ?DUI_SetSiteOnUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800B8FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall DUI_SetSiteOnUnknown(IUnknown *punk, IUnknown *punkSite)
{
  return IUnknown_SetSite(punk, punkSite);
}
