/*
 * XREFs of ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801A0580
 * Callers:
 *     _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x18019EF98 (_lambda_96ca283a1fb50ab7c83f539ba1695d7f_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
        CImageDownloader *this,
        struct CImageDownloadTaskGroup *a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, (RTL_SRWLOCK *)this + 8);
  v4 = *((_BYTE *)this + 88) != 0 ? 0x80004004 : 0;
  if ( !*((_BYTE *)this + 88) )
    Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 10, (__int64)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return v4;
}
