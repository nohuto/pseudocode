/*
 * XREFs of ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804B1D80
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B441C (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804B4700 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800844A0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180084BCC (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180084CD0 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800CC334 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180539DBC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x18053D06C (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 */

int __fastcall CDesktopWallpaper::GetSlideshow(CDesktopWallpaper *this, struct IShellItemArray **a2)
{
  int result; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-228h] BYREF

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
      if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v10) < 0
        || v10[0]
        && (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v7, v6, v8),
            !CMemoryCachedImage::IsSameFile(v10, TranscodedImagePath))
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
