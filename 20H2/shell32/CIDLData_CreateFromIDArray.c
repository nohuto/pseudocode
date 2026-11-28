/*
 * XREFs of CIDLData_CreateFromIDArray @ 0x180233180
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 */

HRESULT __stdcall CIDLData_CreateFromIDArray(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject **ppdtobj)
{
  return SHCreateDataObject(pidlFolder, cidl, apidl, 0LL, &stru_1805F6608, (void **)ppdtobj);
}
