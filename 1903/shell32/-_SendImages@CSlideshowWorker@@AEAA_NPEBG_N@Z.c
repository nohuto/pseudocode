/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18053D5BC
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053C7D0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180487840 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18053CAE4 (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x18053CE70 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18053E3BC (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     CfSetThreadExplicitHydrationMode @ 0x18055D778 (CfSetThreadExplicitHydrationMode.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2)
{
  CSlideshowWorker *v2; // r15
  int v4; // ebx
  signed int updated; // eax
  int v6; // ecx
  __int64 v7; // rax
  int v8; // r9d
  int NextWallpaper; // edi
  int i; // r12d
  int v11; // ecx
  int v12; // eax
  CSlideshowWorker *v13; // rcx
  int v14; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+2Ch] [rbp-D4h]
  _BYTE lpMem[12]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v22[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v23[264]; // [rsp+250h] [rbp+150h] BYREF

  v2 = this;
  LOBYTE(this) = 1;
  CfSetThreadExplicitHydrationMode(this);
  StringCchCopyW((char *)v22, 260LL, a2);
  v4 = 0;
  updated = UpdateWallpaperTransition(8, (LPARAM)&v18);
  v6 = v18;
  if ( updated < 0 )
    v6 = 1;
  v20 = 0LL;
  memset(lpMem, 0, sizeof(lpMem));
  v18 = v6;
  v19 = v6;
  v7 = 532LL * v6;
  if ( !is_mul_ok(v6, 0x214uLL) )
    v7 = -1LL;
  *(_QWORD *)&lpMem[4] = operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( *(_QWORD *)&lpMem[4] )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v2, v22, (char *)v2 + 72, v8);
    for ( i = 1; NextWallpaper >= 0; ++i )
    {
      if ( v4 >= v18 )
        break;
      v11 = (unsigned __int8)CSlideshowWorker::_AddImageEntry(
                               (CSlideshowWorker *)v4,
                               (char *)v2 + 72,
                               (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[4] + 532LL * v4));
      v12 = v4 + 1;
      if ( !v11 )
        v12 = v4;
      v4 = v12;
      if ( v12 < v18 )
      {
        if ( i == v18 + 10 )
        {
          NextWallpaper = StringCchCopyW((char *)v2 + 72, 260LL, (char *)v22);
          if ( NextWallpaper >= 0 )
          {
            while ( v4 < v18 )
              CSlideshowWorker::_AddImageEntry(
                v13,
                (char *)v22,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[4] + 532LL * v4++));
          }
        }
        else
        {
          if ( v11 )
            StringCchCopyW((char *)v22, 260LL, (char *)v2 + 72);
          NextWallpaper = StringCchCopyW((char *)v23, 260LL, (char *)v2 + 72);
          if ( NextWallpaper >= 0 )
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v2, v23, (char *)v2 + 72, v14);
        }
      }
    }
    UpdateWallpaperTransition(6, (LPARAM)&v19);
    if ( *((_QWORD *)v2 + 75) )
    {
      for ( j = v19 - 1; j >= (int)v20; --j )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)v2 + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[4] + 532LL * j));
    }
    CZeroInitNew::operator delete(*(void **)&lpMem[4]);
    if ( BYTE5(v20) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  CfSetThreadExplicitHydrationMode(0LL);
  return 1;
}
