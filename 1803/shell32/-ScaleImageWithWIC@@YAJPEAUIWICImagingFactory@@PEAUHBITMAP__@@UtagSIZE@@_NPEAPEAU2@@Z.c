/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803EE994
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDB9C (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EDF20 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x18047E13C (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x18048096C (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1801F758C (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDE2C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803EEA64 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall ScaleImageWithWIC(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        struct tagSIZE a3,
        __int64 a4,
        HBITMAP *a5)
{
  __int64 v8; // r8
  int v9; // edi
  struct IWICBitmapSource *v11; // [rsp+30h] [rbp-38h] BYREF
  struct IWICBitmapSource *v12; // [rsp+38h] [rbp-30h] BYREF

  v12 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v9 = ConvertHBITMAPToWICBitmap(a1, a2, v8, &v12);
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    v9 = ScaleImageWithWIC(a1, v12, a3, 1, &v11);
    if ( v9 >= 0 )
      v9 = ConvertWICBitmapToHBITMAP(a1, v11, a5);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
