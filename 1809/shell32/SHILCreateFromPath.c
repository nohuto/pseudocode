/*
 * XREFs of SHILCreateFromPath @ 0x180247510
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18011F8E0 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x1802470E8 (ILCreateFromPathEx.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, (__int64)ppidl, 2, ppidl, rgfInOut);
}
