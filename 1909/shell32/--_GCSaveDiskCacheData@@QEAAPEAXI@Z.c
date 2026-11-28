/*
 * XREFs of ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1804B6BFC
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800851BC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CSaveDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  DeleteObject(this[1]);
  operator delete(this);
  return this;
}
