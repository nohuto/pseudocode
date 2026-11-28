/*
 * XREFs of SHILCreateFromPath @ 0x180273F20
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x1802739A8 (ILCreateFromPathEx.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, (__int64)ppidl, 2, ppidl, rgfInOut);
}
