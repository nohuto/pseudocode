/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x18048096C
 * Callers:
 *     ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x180411EF0 (-_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18005FB94 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDE2C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803EE994 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180480A88 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

__int64 __fastcall CreateIconFromStreamWithWIC(
        struct IWICImagingFactory *a1,
        struct IStream *a2,
        unsigned int a3,
        __int64 a4,
        HICON *ho)
{
  HICON *v5; // r15
  int Instance; // esi
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r9
  HBITMAP v12; // rbx
  struct IWICBitmapSource *v14; // [rsp+30h] [rbp-10h] BYREF
  struct tagSIZE v15; // [rsp+38h] [rbp-8h]
  struct IWICImagingFactory *v16; // [rsp+60h] [rbp+20h] BYREF

  v5 = ho;
  v16 = 0LL;
  *ho = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&v16);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Instance = LoadImageWithWIC(v16, a2, v9, &v14);
    if ( Instance >= 0 )
    {
      ho = 0LL;
      v10 = ConvertWICBitmapToHBITMAP(v16, v14, (HBITMAP *)&ho);
      v12 = (HBITMAP)ho;
      Instance = v10;
      if ( v10 >= 0 )
      {
        ho = 0LL;
        v15.cx = a3;
        v15.cy = a3;
        Instance = ScaleImageWithWIC(v16, v12, v15, v11, (HBITMAP *)&ho);
        if ( Instance >= 0 )
          Instance = CreateIconFromBitmap(a3, (HBITMAP)ho, v5);
        if ( ho )
          DeleteObject(ho);
      }
      if ( v12 )
        DeleteObject(v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
  return (unsigned int)Instance;
}
