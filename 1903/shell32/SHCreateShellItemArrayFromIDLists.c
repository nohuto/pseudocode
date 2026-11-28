/*
 * XREFs of SHCreateShellItemArrayFromIDLists @ 0x1800AF150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromIDLists(UINT cidl, LPCITEMIDLIST *rgpidl, IShellItemArray **ppsiItemArray)
{
  return STORAGE_SHCreateShellItemArrayFromIDLists(cidl, rgpidl, ppsiItemArray);
}
