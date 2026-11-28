/*
 * XREFs of ?Invoke@CImageDownloader@@UEAAJPEBG@Z @ 0x1801BE4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloader::Invoke(CImageDownloader *this, const wchar_t *pszImage)
{
  IImageDownloadedEventHandler *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwLock.SRWLock_);
  ptr = this->_spImageDownloadedHandler.ptr_;
  if ( ptr )
    ptr->Invoke(ptr, pszImage);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return 0LL;
}
