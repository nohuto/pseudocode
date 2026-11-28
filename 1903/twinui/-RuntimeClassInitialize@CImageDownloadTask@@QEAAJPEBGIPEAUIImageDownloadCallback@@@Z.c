/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x1801BEC50
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BD604 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
    ptr = this->_spCallback.ptr_;
    if ( ptr != pCallback )
    {
      if ( pCallback )
      {
        pCallback->AddRef(pCallback);
        ptr = this->_spCallback.ptr_;
      }
      this->_spCallback.ptr_ = pCallback;
      if ( ptr )
        ptr->Release(ptr);
    }
  }
  return (unsigned int)v7;
}
