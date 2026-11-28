/*
 * XREFs of _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x180319844
 * Callers:
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1803332BC (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1803197C0 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(
        const SpatialDataReadWriteUtils::CoMemoryBuffer *memBuffer,
        IWICBitmap **ppBitmap)
{
  HRESULT ThumbnailImageInfo; // eax
  unsigned int v4; // ebx
  int Instance; // eax
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<IWICImagingFactory> imagingFactory; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int8 *pBuffer[3]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  int imageHeight; // [rsp+90h] [rbp+20h] BYREF
  int imageWidth; // [rsp+98h] [rbp+28h] BYREF

  pBuffer[1] = (unsigned __int8 *)-2LL;
  pBuffer[0] = 0LL;
  imageWidth = 0;
  imageHeight = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(memBuffer, pBuffer, &imageWidth, &imageHeight);
  v4 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo >= 0 )
  {
    imagingFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&imagingFactory.ptr_);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      Instance = imagingFactory.ptr_->CreateBitmapFromMemory(
                   imagingFactory.ptr_,
                   imageWidth,
                   imageHeight,
                   &GUID_WICPixelFormat32bppBGRA,
                   4 * imageWidth,
                   4 * imageWidth * imageHeight,
                   pBuffer[0],
                   ppBitmap);
      v4 = Instance;
      if ( Instance >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 1379;
    }
    else
    {
      v6 = 1370;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      Instance);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imagingFactory);
    return v4;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x556u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ThumbnailImageInfo);
  return v4;
}
