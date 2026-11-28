/*
 * XREFs of SHGetInstanceExplorer @ 0x1800C68F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetInstanceExplorer(IUnknown **ppunk)
{
  return GetProcessReference(ppunk);
}
