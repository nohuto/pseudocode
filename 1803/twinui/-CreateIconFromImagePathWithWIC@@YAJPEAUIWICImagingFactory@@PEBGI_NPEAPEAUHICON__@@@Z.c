/*
 * XREFs of ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803AD3E0
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800FB304 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180303E20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     CoCreateInstance_0 @ 0x180058341 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18021E144 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1803AD2A0 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803AD65C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1803AECE8 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 */

__int64 __fastcall CreateIconFromImagePathWithWIC(
        HICON *a1,
        const unsigned __int16 *a2,
        unsigned __int32 a3,
        __int64 a4,
        HICON *ppv)
{
  HICON *v5; // r15
  HICON *v8; // rcx
  int Instance_0; // esi
  bool v10; // r9
  int v11; // eax
  HGDIOBJ v12; // rbx
  struct IWICBitmapSource *v14; // [rsp+30h] [rbp-20h] BYREF
  struct tagSIZE v15; // [rsp+38h] [rbp-18h]
  HGDIOBJ ho[2]; // [rsp+40h] [rbp-10h] BYREF
  HGDIOBJ v17; // [rsp+70h] [rbp+20h] BYREF

  v5 = ppv;
  ppv = a1;
  *v5 = 0LL;
  if ( !a1 || ((*((void (__fastcall **)(HICON *))*a1 + 1))(a1), (v8 = ppv) == 0LL) )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&ppv);
    if ( Instance_0 < 0 )
      goto LABEL_15;
    v8 = ppv;
  }
  v14 = 0LL;
  Instance_0 = LoadImageWithWIC(v8, a2, 2LL, &v14);
  if ( Instance_0 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v17);
    Instance_0 = ConvertWICBitmapToHBITMAP((struct IWICImagingFactory *)ppv, v14, (HBITMAP *)&v17);
    if ( Instance_0 >= 0 )
    {
      v15.cx = a3;
      v15.cy = a3;
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)ho);
      v11 = ScaleImageWithWIC((struct IWICImagingFactory *)ppv, (HBITMAP)v17, v15, v10, (HBITMAP *)ho);
      v12 = ho[0];
      Instance_0 = v11;
      if ( v11 >= 0 )
        Instance_0 = CreateIconFromBitmap(a3, (HBITMAP)ho[0], v5);
      if ( v12 )
        DeleteObject(v12);
    }
    if ( v17 )
      DeleteObject(v17);
  }
  if ( v14 )
    ((void (__fastcall *)(struct IWICBitmapSource *))v14->lpVtbl->Release)(v14);
LABEL_15:
  if ( ppv )
    (*((void (__fastcall **)(HICON *))*ppv + 2))(ppv);
  return (unsigned int)Instance_0;
}
