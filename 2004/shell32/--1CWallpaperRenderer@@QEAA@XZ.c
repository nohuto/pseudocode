/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x18008BCD8
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18008C484 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$1 @ 0x18013B564 (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$1.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804DF420 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18008BDF4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x18008C370 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this, unsigned int a2)
{
  HGDIOBJ *v3; // rdi
  HGDIOBJ *v4; // rsi
  __int64 v5; // rbp
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  CResolutionSpecificMemoryCachedImage *v7; // rcx
  _QWORD *v8; // rdi
  void *v9; // rcx
  CMultimonWallpaperState *v10; // rcx
  __int64 v11; // rcx

  v3 = (HGDIOBJ *)((char *)this + 216);
  v4 = (HGDIOBJ *)((char *)this + 88);
  v5 = 16LL;
  do
  {
    if ( *v4 )
      DeleteObject(*v4);
    if ( *v3 )
      DeleteObject(*v3);
    ++v4;
    v3 += 2;
    --v5;
  }
  while ( v5 );
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v6 )
    (**v6)(v6, 1LL);
  v7 = (CResolutionSpecificMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v7 )
    CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(v7, 1u);
  if ( *(_QWORD *)this )
    CZeroInitNew::operator delete(*(void **)this, (const struct std::nothrow_t *)0x14);
  v8 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    v9 = (void *)v8[9];
    if ( v9 )
      DeleteObject(v9);
    CZeroInitNew::operator delete(v8, (const struct std::nothrow_t *)0x50);
  }
  v10 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v10 )
    CMultimonWallpaperState::`scalar deleting destructor'(v10, a2);
  v11 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
}
