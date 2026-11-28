/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x18020171C
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x180200350 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTask::RuntimeClassInitialize(
        CImageDownloadTask *this,
        const wchar_t *pszImageUrl,
        unsigned int uCookie,
        IImageDownloadCallback *pCallback)
{
  int v7; // esi
  IImageDownloadCallback *ptr; // rcx

  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this->_spszImageUrl,
         pszImageUrl,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    this->_uCookie = uCookie;
    if ( this->_spCallback.ptr_ != pCallback )
    {
      if ( pCallback )
        pCallback->AddRef(pCallback);
      ptr = this->_spCallback.ptr_;
      this->_spCallback.ptr_ = pCallback;
      if ( ptr )
        ptr->Release(ptr);
    }
  }
  return (unsigned int)v7;
}
