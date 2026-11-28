/*
 * XREFs of ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18014B750
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180141B10 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18014A7B0 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownload_ea_18014A7B0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18014A878 (Windows--Internal--ComTaskPool--QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18014C024 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchDeferredImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  CImageDownloader *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  const unsigned __int16 *const *v11; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  struct IImageDownloadedEventHandler *v13; // [rsp+68h] [rbp+38h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = 0LL;
  v13 = this;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader *>(
         &v10,
         &v11,
         &v12,
         &v13);
  if ( v4 >= 0 )
  {
    v4 = CImageDownloader::_CheckIfShutdown(this);
    if ( v4 >= 0 )
    {
      v13 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v8 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
      v9 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___(
             v6,
             v5,
             *((_DWORD *)this + 12),
             &v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
