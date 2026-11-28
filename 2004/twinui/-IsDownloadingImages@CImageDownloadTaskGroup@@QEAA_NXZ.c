/*
 * XREFs of ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18019D2FC
 * Callers:
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18019D34C (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008B318 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall CImageDownloadTaskGroup::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  bool v3; // cf
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 8;
  AcquireSRWLockShared(this + 8);
  v3 = (PVOID)LODWORD(this[14].Ptr) < this[11].Ptr;
  v5 = v1;
  LOBYTE(v1) = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (char)v1;
}
