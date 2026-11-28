/*
 * XREFs of ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x18047E13C
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x18047DDF8 (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1801F758C (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDE2C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803EE994 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804812A0 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 */

__int64 __fastcall _ScaleUserTile(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        struct tagSIZE a3,
        __int64 a4,
        HBITMAP *a5)
{
  HBITMAP *v5; // r15
  unsigned int v6; // edi
  char v7; // si
  unsigned int cx; // ebx
  int v10; // ebp
  struct IWICBitmapSource *v11; // rbx
  struct IWICBitmapSource *v13; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  v6 = 1;
  v7 = a4;
  cx = a3.cx;
  *a5 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    v10 = ConvertHBITMAPToWICBitmap(a1, a2, *(_QWORD *)&a3, (struct IWICBitmapSource **)&a5);
    if ( v10 >= 0 )
    {
      if ( (v7 & 2) == 0 )
        v6 = (v7 & 4) != 0 ? 4 : 2;
      v10 = PostProcessImageWithWIC(a1, a5, v6, cx, &v13);
      if ( v10 >= 0 )
      {
        v11 = v13;
        v10 = ConvertWICBitmapToHBITMAP(a1, v13, v5);
        ((void (__fastcall *)(struct IWICBitmapSource *))v11->lpVtbl->Release)(v11);
      }
      (*((void (__fastcall **)(HBITMAP *))*a5 + 2))(a5);
    }
  }
  else
  {
    return (unsigned int)ScaleImageWithWIC(a1, a2, a3, a4, v5);
  }
  return (unsigned int)v10;
}
