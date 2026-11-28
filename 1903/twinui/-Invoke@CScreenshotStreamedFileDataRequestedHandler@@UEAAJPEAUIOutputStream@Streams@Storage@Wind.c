/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18044E2D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801C16A8 (SHCreateMemoryStream.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x180415D88 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18044D848 (-CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        Windows::Storage::Streams::IOutputStream *pOutputStream)
{
  int v4; // eax
  IWICImagingFactory *v5; // rcx
  const _GUID *v6; // r8
  IStream *ptr; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+40h] [rbp+18h] BYREF

  spStream.ptr_ = 0LL;
  v4 = SHCreateMemoryStream(0LL, 0, &spStream.ptr_);
  ptr = spStream.ptr_;
  v8 = v4;
  if ( v4 >= 0 )
  {
    v8 = SaveImageWithWIC(v5, this->_spshbmpScreenshot.ptr_->_obj, v6, spStream.ptr_);
    if ( v8 >= 0 )
      v8 = CopyStreamToOutputStream(ptr, pOutputStream);
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v8;
}
