/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1803AD9DC
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1803AECE8 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1803AD71C (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1803AD854 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  unsigned int v7; // edi
  char *v9; // rcx
  char *v10; // rax
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  unsigned int v12; // eax
  void (*AddRef)(void); // rax
  struct IWICMetadataQueryReader *v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]

  v15 = 0LL;
  v16 = 0LL;
  v7 = 0;
  *a5 = 0LL;
  if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, struct IWICMetadataQueryReader **))a2->lpVtbl->GetContainerFormat)(
         a2,
         &v15) < 0 )
    goto LABEL_13;
  v9 = (char *)v15 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
  if ( v15 == *(struct IWICMetadataQueryReader **)&GUID_ContainerFormatJpeg.Data1 )
    v9 = (char *)(v16 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4);
  if ( v9 )
  {
    v10 = (char *)v15 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( v15 == *(struct IWICMetadataQueryReader **)&GUID_ContainerFormatAdng.Data1 )
      v10 = (char *)(v16 - *(_QWORD *)GUID_ContainerFormatAdng.Data4);
    if ( v10 )
      goto LABEL_13;
  }
  lpVtbl = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl;
  v15 = 0LL;
  if ( ((int (__fastcall *)(struct IWICBitmapSource *, struct IWICMetadataQueryReader **))lpVtbl->GetMetadataQueryReader)(
         a3,
         &v15) < 0 )
  {
LABEL_13:
    *a5 = a3;
    AddRef = (void (*)(void))a3->lpVtbl->AddRef;
  }
  else
  {
    if ( a4 )
      v12 = WICCreateCachedOrientedBitmapSource(a1, a3, v15, a5);
    else
      v12 = WICCreateOrientedBitmapSource(a1, a3, v15, a5);
    v7 = v12;
    AddRef = (void (*)(void))v15->lpVtbl->Release;
  }
  AddRef();
  return v7;
}
