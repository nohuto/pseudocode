/*
 * XREFs of SHILCreateFromPath @ 0x180274C40
 * Callers:
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return sub_1802746C8(pszPath, (__int64)ppidl, 2, ppidl, rgfInOut);
}
