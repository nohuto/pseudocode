/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x18051F404
 * Callers:
 *     ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x1804AB130 (-_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18004D8BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ??1?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAA@XZ @ 0x18011FD78 (--1-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAA@XZ.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1804847C4 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180485308 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x18051F524 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateIconFromStreamWithWIC(
        struct IWICImagingFactory *a1,
        struct IStream *a2,
        unsigned int a3,
        __int64 a4,
        HICON *a5)
{
  HICON *v7; // rsi
  int Instance; // ebx
  __int64 v9; // r8
  enum WICBitmapDitherType v10; // r9d
  __int64 v11; // r9
  HBITMAP v13; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v14; // [rsp+38h] [rbp-18h] BYREF
  struct tagSIZE v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  struct IWICImagingFactory *v17; // [rsp+70h] [rbp+20h] BYREF

  v16 = -2LL;
  v7 = a5;
  *a5 = 0LL;
  v17 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&v17);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Instance = LoadImageWithWIC(v17, a2, v9, &v14);
    if ( Instance >= 0 )
    {
      v13 = 0LL;
      Instance = ConvertWICBitmapToHBITMAP(v17, v14, &v13, v10);
      if ( Instance >= 0 )
      {
        v15.cx = a3;
        v15.cy = a3;
        a5 = 0LL;
        Instance = ScaleImageWithWIC(v17, v13, v15, v11, (HBITMAP *)&a5);
        if ( Instance >= 0 )
          Instance = CreateIconFromBitmap(a3, (HBITMAP)a5, v7);
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::~CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>((void **)&a5);
      }
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::~CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>((void **)&v13);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return (unsigned int)Instance;
}
