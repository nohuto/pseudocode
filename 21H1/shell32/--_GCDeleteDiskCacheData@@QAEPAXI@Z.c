/*
 * XREFs of ??_GCDeleteDiskCacheData@@QAEPAXI@Z @ 0x69C8B0B8
 * Callers:
 *     ??1CDeleteDiskCacheTask@@EAE@XZ @ 0x69C8AFFC (--1CDeleteDiskCacheTask@@EAE@XZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ @ 0x69C8E4C1 (-_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CDeleteDiskCacheData::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
