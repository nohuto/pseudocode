/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180084330
 * Callers:
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x180007D04 (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     CreateHBITMAPFromStream @ 0x180014124 (CreateHBITMAPFromStream.c)
 *     CreateBitmapFromIcon @ 0x18002224C (CreateBitmapFromIcon.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180082A40 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x18022A3B8 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x18022A9EC (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x18022CAB4 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18022D7B0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18045D4D8 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18045D8B0 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x18045F5CC (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1804BA570 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAHPEAUtagSIZE@@E@Z @ 0x1804BDB60 (-v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAHPEAUtagSIZE@@E@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E3980 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x1804E43A0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC hDC, const struct tagSIZE *a2, void **a3, HBITMAP *a4)
{
  HDC DC; // rbx
  __int64 result; // rax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  pbmi.bmiHeader.biSize = 40;
  *a4 = 0LL;
  *(struct tagSIZE *)&pbmi.bmiHeader.biWidth = *a2;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  if ( hDC )
    DC = hDC;
  else
    DC = GetDC(0LL);
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
    if ( hDC != DC )
      ReleaseDC(0LL, DC);
  }
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
