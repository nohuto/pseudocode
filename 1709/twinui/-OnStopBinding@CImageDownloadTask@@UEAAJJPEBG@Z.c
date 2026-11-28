/*
 * XREFs of ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x1802012F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 */

__int64 __fastcall CImageDownloadTask::OnStopBinding(CImageDownloadTask *this, HRESULT hr, const wchar_t *__formal)
{
  IBinding *ptr; // rdi
  IImageDownloadCallback *v6; // rdx
  IImageDownloadCallback *v7; // rbx
  Microsoft::WRL::ComPtr<IImageDownloadCallback> spImageDownloadCallback; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+48h] [rbp+20h] BYREF

  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0zq(
      (_MCGEN_TRACE_CONTEXT *)this,
      &ConnectedSearch_ImageDownloaderDownloadUrlStop,
      this->_spszImageUrl._pszStringData,
      hr);
  spImageDownloadCallback.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  ptr = this->_spBinding.ptr_;
  this->_spBinding.ptr_ = 0LL;
  v6 = this->_spCallback.ptr_;
  this->_spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spImageDownloadCallback,
    (CSimpleTempAppVisual *)v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( ptr && hr == -2147467260 )
    ptr->Abort(ptr);
  v7 = spImageDownloadCallback.ptr_;
  if ( spImageDownloadCallback.ptr_ )
  {
    spImageDownloadCallback.ptr_->DownloadComplete(spImageDownloadCallback.ptr_, this->_uCookie);
    v7->Release(v7);
  }
  if ( ptr )
    ptr->Release(ptr);
  return 0LL;
}
