/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1804C06F4
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BF9B0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF6B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180415130 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1804BFC70 (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1804BFFD4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1804C13D8 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2)
{
  int v3; // ebx
  signed int updated; // eax
  int v5; // ecx
  __int64 v6; // rax
  int v7; // r9d
  int NextWallpaper; // edi
  int i; // r15d
  int v10; // ecx
  int v11; // eax
  CSlideshowWorker *v12; // rcx
  int v13; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+2Ch] [rbp-D4h]
  _BYTE lpMem[12]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v22[264]; // [rsp+250h] [rbp+150h] BYREF

  StringCchCopyW((char *)v21, 260LL, a2);
  v3 = 0;
  updated = UpdateWallpaperTransition(8, (LPARAM)&v17);
  v5 = v17;
  if ( updated < 0 )
    v5 = 1;
  v19 = 0LL;
  memset(lpMem, 0, sizeof(lpMem));
  v17 = v5;
  v18 = v5;
  v6 = 532LL * v5;
  if ( !is_mul_ok(v5, 0x214uLL) )
    v6 = -1LL;
  *(_QWORD *)&lpMem[4] = operator new[]((DirectUI *)v6, (const struct std::nothrow_t *)&std::nothrow);
  if ( *(_QWORD *)&lpMem[4] )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(this, v21, (char *)this + 72, v7);
    for ( i = 1; NextWallpaper >= 0; ++i )
    {
      if ( v3 >= v17 )
        break;
      v10 = (unsigned __int8)CSlideshowWorker::_AddImageEntry(
                               (CSlideshowWorker *)v3,
                               (char *)this + 72,
                               (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[4] + 532LL * v3));
      v11 = v3 + 1;
      if ( !v10 )
        v11 = v3;
      v3 = v11;
      if ( v11 < v17 )
      {
        if ( i == v17 + 10 )
        {
          NextWallpaper = StringCchCopyW((char *)this + 72, 260LL, (char *)v21);
          if ( NextWallpaper >= 0 )
          {
            while ( v3 < v17 )
              CSlideshowWorker::_AddImageEntry(
                v12,
                (char *)v21,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[4] + 532LL * v3++));
          }
        }
        else
        {
          if ( v10 )
            StringCchCopyW((char *)v21, 260LL, (char *)this + 72);
          NextWallpaper = StringCchCopyW((char *)v22, 260LL, (char *)this + 72);
          if ( NextWallpaper >= 0 )
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper(this, v22, (char *)this + 72, v13);
        }
      }
    }
    UpdateWallpaperTransition(6, (LPARAM)&v18);
    if ( *((_QWORD *)this + 75) )
    {
      for ( j = v18 - 1; j >= (int)v19; --j )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)this + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[4] + 532LL * j));
    }
    CZeroInitNew::operator delete(*(void **)&lpMem[4]);
    if ( BYTE5(v19) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  return 1;
}
