/*
 * XREFs of SHGetRealIDL @ 0x1801F86A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return GetRealIDL(0LL, psf, pidlSimple, (struct _ITEMID_CHILD **)ppidlReal);
}
