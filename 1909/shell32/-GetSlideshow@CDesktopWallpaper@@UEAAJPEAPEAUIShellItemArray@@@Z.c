/*
 * XREFs of ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804B3A70
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B610C (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804B63F0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800533C8 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800C5460 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800C5B54 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C5EB4 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18053B6CC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x18053E9A4 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 */

int __fastcall CDesktopWallpaper::GetSlideshow(CDesktopWallpaper *this, struct IShellItemArray **a2)
{
  int result; // eax
  __int64 v5; // rcx
  const unsigned __int16 *TranscodedImagePath; // rax
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  result = -2147467261;
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 127);
    if ( v5 && (*(_BYTE *)v5 & 8) != 0 )
    {
      result = CFileSource::s_ConvertToShellItemArray(*(struct CFileSource **)(v5 + 40), a2);
    }
    else
    {
      if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v7) < 0
        || v7[0]
        && (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(),
            !CMemoryCachedImage::IsSameFile(v7, TranscodedImagePath))
        || !CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)((char *)this - 32)) )
      {
LABEL_11:
        result = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
        if ( result >= 0 )
          return 1;
        return result;
      }
      result = CSlideshow::GetSlideshow(*((CSlideshow **)this + 126), a2);
    }
    if ( result >= 0 )
      return result;
    goto LABEL_11;
  }
  return result;
}
