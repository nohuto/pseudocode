/*
 * XREFs of ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x1801CA500
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801AC180 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpressionData::GetFirstPageQueryParams(
        CImpressionData *this,
        INamedPropertyStore **ppnpsQueryParams)
{
  CImpressionData *v3; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwActiveImpressionLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwActiveImpressionLock, &this->_srwImpressionData.SRWLock_);
  LODWORD(v3) = v3->_spnpsCachedFirstPageQueryParams.ptr_->QueryInterface(
                  v3->_spnpsCachedFirstPageQueryParams.ptr_,
                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                  (void **)ppnpsQueryParams);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwActiveImpressionLock);
  return (unsigned int)v3;
}
