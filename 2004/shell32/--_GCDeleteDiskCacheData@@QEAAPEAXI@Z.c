/*
 * XREFs of ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x1804DD238
 * Callers:
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804DD270 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804E1330 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CDeleteDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
