/*
 * XREFs of ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180414414
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x180171A74 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180385D28 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802A9D1C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1804142C8 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1804146AC (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18041480C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall CreateIconFromImagePathWithWIC(
        HICON__ **pWICImagingFactory,
        const wchar_t *pszImagePath,
        __int64 cIconSize,
        __int64 phIcon,
        HICON__ **spWICImagingFactory)
{
  HICON__ **v5; // r15
  int v6; // r14d
  IWICImagingFactory *v8; // rcx
  int Instance_0; // esi
  bool v10; // r9
  int v11; // eax
  HBITMAP__ *obj; // rbx
  _GUID *ppv; // [rsp+20h] [rbp-30h]
  IWICBitmapFrameDecode **v15; // [rsp+28h] [rbp-28h]
  ATL::CComPtr<IWICBitmapSource> spSource; // [rsp+30h] [rbp-20h] BYREF
  tagSIZE size; // [rsp+38h] [rbp-18h]
  CAutoHandle<HBITMAP__ *> shBitmapScaled; // [rsp+40h] [rbp-10h] BYREF
  CAutoHandle<HBITMAP__ *> shBitmapOriginal; // [rsp+70h] [rbp+20h] BYREF

  v5 = spWICImagingFactory;
  v6 = cIconSize;
  spWICImagingFactory = pWICImagingFactory;
  *v5 = 0LL;
  if ( !pWICImagingFactory
    || ((*((void (__fastcall **)(HICON__ **, const wchar_t *, __int64, __int64))*pWICImagingFactory + 1))(
          pWICImagingFactory,
          pszImagePath,
          cIconSize,
          phIcon),
        (v8 = (IWICImagingFactory *)spWICImagingFactory) == 0LL) )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&spWICImagingFactory);
    if ( Instance_0 < 0 )
      goto LABEL_15;
    v8 = (IWICImagingFactory *)spWICImagingFactory;
  }
  spSource.p = 0LL;
  Instance_0 = LoadImageWithWIC(v8, pszImagePath, LIWW_ORIENTATE_AND_CACHE, &spSource.p, ppv, v15);
  if ( Instance_0 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef(&shBitmapOriginal);
    Instance_0 = ConvertWICBitmapToHBITMAP(
                   (IWICImagingFactory *)spWICImagingFactory,
                   spSource.p,
                   &shBitmapOriginal._obj);
    if ( Instance_0 >= 0 )
    {
      size.cx = v6;
      size.cy = v6;
      Microsoft::WRL::WeakRef::WeakRef(&shBitmapScaled);
      v11 = ScaleImageWithWIC(
              (IWICImagingFactory *)spWICImagingFactory,
              shBitmapOriginal._obj,
              size,
              v10,
              &shBitmapScaled._obj);
      obj = shBitmapScaled._obj;
      Instance_0 = v11;
      if ( v11 >= 0 )
        Instance_0 = CreateIconFromBitmap(v6, shBitmapScaled._obj, v5);
      if ( obj )
        DeleteObject(obj);
    }
    if ( shBitmapOriginal._obj )
      DeleteObject(shBitmapOriginal._obj);
  }
  if ( spSource.p )
    spSource.p->Release(spSource.p);
LABEL_15:
  if ( spWICImagingFactory )
    (*((void (__fastcall **)(HICON__ **))*spWICImagingFactory + 2))(spWICImagingFactory);
  return (unsigned int)Instance_0;
}
