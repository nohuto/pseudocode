/*
 * XREFs of ??_GCBasicWallpaperWindow@@AAEPAXI@Z @ 0x69C8B092
 * Callers:
 *     ?Release@CBasicWallpaperWindow@@UAGKXZ @ 0x69C8CBD0 (-Release@CBasicWallpaperWindow@@UAGKXZ.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QAE@XZ @ 0x6997902F (--1CWallpaperRenderer@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBasicWallpaperWindow *__thiscall CBasicWallpaperWindow::`scalar deleting destructor'(
        CBasicWallpaperWindow *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CBasicWallpaperWindow::`vftable';
  CWallpaperRenderer::~CWallpaperRenderer((CBasicWallpaperWindow *)((char *)this + 12));
  operator delete(this);
  return this;
}
