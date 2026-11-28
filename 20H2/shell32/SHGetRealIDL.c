/*
 * XREFs of SHGetRealIDL @ 0x18021C050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return sub_180210CC0(0LL, psf, (ITEMIDLIST *)pidlSimple, (__int64 *)ppidlReal);
}
