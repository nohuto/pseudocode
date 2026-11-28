/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x1801BE290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int uCookie)
{
  unsigned __int64 v2; // rbx
  char v4; // si
  __int64 v5; // r8
  bool *parray; // rax
  unsigned int v7; // ebx
  IImageDownloadedEventHandler *ptr; // rcx
  __int64 cCompletedDownloads; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  v2 = uCookie;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  v5 = (unsigned int)v2;
  if ( v2 >= this->_rgfDownloadComplete._celem )
  {
    v7 = -2147024809;
  }
  else
  {
    parray = this->_rgfDownloadComplete._parray;
    v7 = 0;
    if ( !parray[v5] )
    {
      v4 = 1;
      parray[v5] = 1;
      ++this->_cCompletedDownloads;
      ptr = this->_spImageDownloadedHandler.ptr_;
      cCompletedDownloads = this->_cCompletedDownloads;
      if ( ptr )
      {
        ptr->Invoke(ptr, this->_sprgImageUrls._parray[v5]);
        cCompletedDownloads = this->_cCompletedDownloads;
      }
      if ( cCompletedDownloads == this->_rgfDownloadComplete._celem )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spImageDownloadedHandler);
      else
        v4 = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( v4 )
  {
    if ( SetEvent(this->_shAllDownloadsComplete._obj) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
