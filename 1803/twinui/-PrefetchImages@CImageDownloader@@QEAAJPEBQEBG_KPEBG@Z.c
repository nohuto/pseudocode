/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18014B804
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180141BE0 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18014A7B0 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownload_ea_18014A7B0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___ @ 0x18014A7FC (Windows--Internal--ComTaskPool--QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___.c)
 *     _lambda_5ace844276a1a792a6365cb6c7f15881_::_lambda_5ace844276a1a792a6365cb6c7f15881_ @ 0x18014A8F4 (_lambda_5ace844276a1a792a6365cb6c7f15881_--_lambda_5ace844276a1a792a6365cb6c7f15881_.c)
 *     _lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_ @ 0x18014AB8C (_lambda_5ace844276a1a792a6365cb6c7f15881_--__lambda_5ace844276a1a792a6365cb6c7f15881_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18014C024 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18014C05C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-58h] BYREF
  char v14; // [rsp+40h] [rbp-40h]
  __int64 v15[7]; // [rsp+48h] [rbp-38h] BYREF
  struct IImageDownloadedEventHandler *v16; // [rsp+A0h] [rbp+20h] BYREF
  const unsigned __int16 *const *v17; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = a3;
  v17 = a2;
  v12 = 0LL;
  v16 = this;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader *>(
         &v12,
         &v17,
         &v18,
         &v16);
  if ( v6 >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v13,
           (__int64)a4,
           0xFFFFFFFFFFFFFFFFuLL,
           v7);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        v16 = this;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
        v8 = lambda_5ace844276a1a792a6365cb6c7f15881_::_lambda_5ace844276a1a792a6365cb6c7f15881_(
               (__int64)v15,
               &v16,
               v13,
               &v12);
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___(
               v10,
               v9,
               *((_DWORD *)this + 12),
               v8);
        lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_(v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
