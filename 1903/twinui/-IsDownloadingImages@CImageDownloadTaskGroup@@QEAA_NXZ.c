/*
 * XREFs of ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x1801BE524
 * Callers:
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x1801BE560 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

bool __fastcall CImageDownloadTaskGroup::IsDownloadingImages(CImageDownloadTaskGroup *this)
{
  CImageDownloadTaskGroup *v1; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwLock.SRWLock_);
  LOBYTE(v1) = v1->_cCompletedDownloads < v1->_rgfDownloadComplete._celem;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (char)v1;
}
