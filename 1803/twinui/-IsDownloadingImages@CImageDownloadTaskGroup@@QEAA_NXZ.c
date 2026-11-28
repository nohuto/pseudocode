/*
 * XREFs of ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18014B400
 * Callers:
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18014B434 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall CImageDownloadTaskGroup::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v3, this + 8);
  LOBYTE(v1) = (PVOID)LODWORD(v1[14].Ptr) < v1[11].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  return (char)v1;
}
