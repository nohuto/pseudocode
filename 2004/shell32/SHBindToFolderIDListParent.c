/*
 * XREFs of SHBindToFolderIDListParent @ 0x18004C2B0
 * Callers:
 *     _lambda_cc57e79b3542b4e5e94273f8e7d0af3b_::operator() @ 0x180126100 (_lambda_cc57e79b3542b4e5e94273f8e7d0af3b_--operator().c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18004C2E0 (SHBindToFolderIDListParentEx.c)
 */

HRESULT __stdcall SHBindToFolderIDListParent(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  return SHBindToFolderIDListParentEx(psfRoot, pidl, 0LL, riid, ppv, ppidlLast);
}
