/*
 * XREFs of ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18053DDBC
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x18053C54C (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18053CFBC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DPA_CreateEx @ 0x18052F0C0 (DPA_CreateEx.c)
 */

__int64 __fastcall CWallpaperCollection::PushUnusedImage(HDPA *this, const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  HDPA v6; // rax
  void *v7; // rax
  void *v8; // rsi
  _OWORD *v9; // rcx
  __int128 v10; // xmm1

  v4 = -2147024882;
  v5 = 4LL;
  if ( this[2] || (v6 = DPA_CreateEx(4, 0LL), (this[2] = v6) != 0LL) )
  {
    v7 = operator new((DirectUI *)0x214, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v9 = v7;
      do
      {
        *v9 = *(_OWORD *)a2;
        v9[1] = *((_OWORD *)a2 + 1);
        v9[2] = *((_OWORD *)a2 + 2);
        v9[3] = *((_OWORD *)a2 + 3);
        v9[4] = *((_OWORD *)a2 + 4);
        v9[5] = *((_OWORD *)a2 + 5);
        v9[6] = *((_OWORD *)a2 + 6);
        v9 += 8;
        v10 = *((_OWORD *)a2 + 7);
        a2 = (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)a2 + 128);
        *(v9 - 1) = v10;
        --v5;
      }
      while ( v5 );
      *v9 = *(_OWORD *)a2;
      *((_DWORD *)v9 + 4) = *((_DWORD *)a2 + 4);
      if ( DPA_InsertPtr(this[2], 0, v7) == -1 )
        CZeroInitNew::operator delete(v8);
      else
        return 0;
    }
  }
  return v4;
}
