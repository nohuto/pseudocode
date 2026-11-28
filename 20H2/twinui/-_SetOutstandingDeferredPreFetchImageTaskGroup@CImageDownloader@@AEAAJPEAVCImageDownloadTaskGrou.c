/*
 * XREFs of ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801A08A0
 * Callers:
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x18019F178 (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012C678 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
        CImageDownloader *this,
        struct CImageDownloadTaskGroup *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  AcquireSRWLockExclusive((PSRWLOCK)this + 8);
  v7 = v2;
  v5 = 0;
  if ( *((_BYTE *)this + 88) )
    v5 = -2147467260;
  else
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 10, (__int64)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return v5;
}
