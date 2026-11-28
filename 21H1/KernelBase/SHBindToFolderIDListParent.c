/*
 * XREFs of SHBindToFolderIDListParent @ 0x1801105C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHBindToFolderIDListParent(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  return -2147024769;
}
