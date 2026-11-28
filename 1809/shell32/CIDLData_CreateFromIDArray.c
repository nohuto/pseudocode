/*
 * XREFs of CIDLData_CreateFromIDArray @ 0x18020B370
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800083D0 (SHCreateDataObject.c)
 */

HRESULT __stdcall CIDLData_CreateFromIDArray(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject **ppdtobj)
{
  return SHCreateDataObject(pidlFolder, cidl, apidl, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, (void **)ppdtobj);
}
