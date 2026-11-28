/*
 * XREFs of ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x18014F6E4
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180048368 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CSaveDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  DeleteObject(this[1]);
  CZeroInitNew::operator delete(this);
  return this;
}
