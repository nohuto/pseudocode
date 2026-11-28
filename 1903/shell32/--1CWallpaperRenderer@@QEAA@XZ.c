/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800B625C
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800B4B30 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804B9290 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B6370 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800B6980 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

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
    operator delete(*(void **)this, 0x14uLL);
  v8 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    v9 = (void *)v8[9];
    if ( v9 )
      DeleteObject(v9);
    operator delete(v8, 0x50uLL);
  }
  v10 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v10 )
    CMultimonWallpaperState::`scalar deleting destructor'(v10, a2);
  v11 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
}
