/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18019F750
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801952E8 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18019F714 (-IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ.c)
 */

bool __fastcall CImageDownloader::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *Ptr; // rcx
  bool IsDownloadingImages; // bl
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v6, this + 8);
  Ptr = (RTL_SRWLOCK *)this[9].Ptr;
  if ( Ptr )
    IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr);
  else
    IsDownloadingImages = 0;
  if ( !IsDownloadingImages )
  {
    v4 = (RTL_SRWLOCK *)this[10].Ptr;
    if ( v4 )
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v4);
    else
      IsDownloadingImages = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return IsDownloadingImages;
}
