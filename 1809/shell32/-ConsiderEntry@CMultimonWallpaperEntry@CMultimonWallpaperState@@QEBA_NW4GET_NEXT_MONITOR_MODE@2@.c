/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804B4F74
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804B6364 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804B94F4 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x1804B9A34 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 * Callees:
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800844A0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B6600 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x1804B6A38 (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z.c)
 */

bool __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  bool IsStarving; // bl
  int v9; // edx
  int v10; // edx
  unsigned __int16 v12[264]; // [rsp+20h] [rbp-248h] BYREF

  IsStarving = 0;
  if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 1480) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 584)) )
      goto LABEL_8;
    goto LABEL_14;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
                   (CMultimonWallpaperState::CMultimonWallpaperEntry *)a1,
                   a4);
    goto LABEL_15;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    IsStarving = *(_QWORD *)(a1 + 1480) != 0LL;
    goto LABEL_15;
  }
  if ( v10 == 1 )
  {
    if ( !*(_QWORD *)(a1 + 1480) || *(_WORD *)(a1 + 40) && !*(_BYTE *)(a1 + 584) )
    {
LABEL_8:
      IsStarving = 1;
      goto LABEL_15;
    }
LABEL_14:
    IsStarving = 0;
  }
LABEL_15:
  if ( !a5
    && IsStarving
    && a4 > 1
    && (int)CTranscodedImage::GetPath((CTranscodedImage *)a1, v12, 0x104u) >= 0
    && v12[0]
    && CMemoryCachedImage::IsSameFile(v12, a3) )
  {
    return 0;
  }
  return IsStarving;
}
