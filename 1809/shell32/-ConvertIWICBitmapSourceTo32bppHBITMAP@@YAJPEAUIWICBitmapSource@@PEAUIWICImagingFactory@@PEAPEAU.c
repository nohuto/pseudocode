/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1802403D4
 * Callers:
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x180240D8C (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x1804F338C (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180240190 (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x1802402D0 (-ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PE.c)
 */

__int64 __fastcall ConvertIWICBitmapSourceTo32bppHBITMAP(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        HBITMAP *a3)
{
  int v4; // eax
  struct IWICBitmapSource *v5; // rbx
  unsigned int v6; // edi
  struct _GUID v8; // [rsp+20h] [rbp-38h] BYREF
  struct IWICBitmapSource *v9; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v8 = GUID_WICPixelFormat32bppBGRA;
  v4 = ConvertIWICBitmapSourcePixelFormat(a1, &v8, a2, &v9);
  v5 = v9;
  v6 = v4;
  if ( v4 >= 0 )
    v6 = Convert32bppIWICBitmapSourceToHBITMAP(v9, a3);
  if ( v5 )
    ((void (__fastcall *)(struct IWICBitmapSource *))v5->lpVtbl->Release)(v5);
  return v6;
}
