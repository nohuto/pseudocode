/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x180433E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHCreateMemoryStream @ 0x1801A2674 (SHCreateMemoryStream.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1803F1AB8 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1804333D8 (-CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        struct Windows::Storage::Streams::IOutputStream *a2)
{
  struct IWICImagingFactory *v4; // rcx
  int v5; // ebx
  const struct _GUID *v6; // r8
  struct IStream *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = SHCreateMemoryStream(0LL, 0, &v8);
  if ( v5 >= 0 )
  {
    v5 = SaveImageWithWIC(v4, *(HBITMAP *)(*((_QWORD *)this + 6) + 8LL), v6, v8);
    if ( v5 >= 0 )
      v5 = CopyStreamToOutputStream(v8, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
