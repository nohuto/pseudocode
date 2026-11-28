/*
 * XREFs of ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x1801BE670
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801AD400 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x1801BE5C4 (-IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CImageDownloader::IsImagePrefetched(
        CImageDownloader *this,
        const wchar_t *pszImage,
        int *pfIsPrefetched)
{
  CImageDownloadTaskGroup *ptr; // rcx
  int IsImagePrefetched; // ebx
  CImageDownloadTaskGroup *v8; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  *pfIsPrefetched = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwLock.SRWLock_);
  ptr = this->_spOutstandingPreFetchImageTaskGroup.ptr_;
  if ( !ptr
    || (IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(ptr, pszImage, pfIsPrefetched),
        IsImagePrefetched < 0) )
  {
    v8 = this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_;
    if ( v8 )
      IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(v8, pszImage, pfIsPrefetched);
    else
      IsImagePrefetched = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)IsImagePrefetched;
}
