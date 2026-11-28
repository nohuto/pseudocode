/*
 * XREFs of ??1CWallpaperRenderer@@QAE@XZ @ 0x6997902F
 * Callers:
 *     ??0CDesktopWallpaper@@QAE@XZ @ 0x69967ACE (--0CDesktopWallpaper@@QAE@XZ.c)
 *     ??1CDesktopWallpaper@@QAE@XZ @ 0x69978F6E (--1CDesktopWallpaper@@QAE@XZ.c)
 *     ??_GCBasicWallpaperWindow@@AAEPAXI@Z @ 0x69C8B092 (--_GCBasicWallpaperWindow@@AAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCMultimonWallpaperState@@QAEPAXI@Z @ 0x69979167 (--_GCMultimonWallpaperState@@QAEPAXI@Z.c)
 *     ??_ECResolutionSpecificMemoryCachedImage@@UAEPAXI@Z @ 0x699791D0 (--_ECResolutionSpecificMemoryCachedImage@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  int v2; // eax
  HGDIOBJ *v3; // esi
  HGDIOBJ *v4; // ebx
  void (__thiscall ***v5)(_DWORD, int); // ebx
  CResolutionSpecificMemoryCachedImage *v6; // ecx
  _RTL_CRITICAL_SECTION *v7; // esi
  CMultimonWallpaperState *v8; // ecx
  int v9; // ecx
  int v10; // [esp+10h] [ebp-10h]

  v2 = 16;
  v3 = (HGDIOBJ *)((char *)this + 116);
  v10 = 16;
  v4 = (HGDIOBJ *)((char *)this + 52);
  do
  {
    if ( *v4 )
    {
      DeleteObject(*v4);
      v2 = v10;
    }
    if ( *v3 )
    {
      DeleteObject(*v3);
      v2 = v10;
    }
    ++v4;
    v3 += 2;
    v10 = --v2;
  }
  while ( v2 );
  v5 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 1);
  if ( v5 )
    (**v5)(v5, 1);
  v6 = (CResolutionSpecificMemoryCachedImage *)*((_DWORD *)this + 10);
  if ( v6 )
    CResolutionSpecificMemoryCachedImage::`vector deleting destructor'(v6, 1);
  if ( *(_DWORD *)this )
    operator delete(*(void **)this, (const struct std::nothrow_t *)0x14);
  v7 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)this + 12);
  if ( v7 )
  {
    DeleteCriticalSection(v7);
    if ( LODWORD(v7[1].SpinCount) )
      DeleteObject((HGDIOBJ)v7[1].SpinCount);
    operator delete(v7, (const struct std::nothrow_t *)0x3C);
  }
  v8 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
  if ( v8 )
    CMultimonWallpaperState::`scalar deleting destructor'(v8, *((_DWORD *)this + 2));
  v9 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 0;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
}
