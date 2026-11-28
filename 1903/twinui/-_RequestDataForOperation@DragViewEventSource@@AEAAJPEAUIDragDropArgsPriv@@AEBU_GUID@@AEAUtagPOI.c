/*
 * XREFs of ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801F3CD4
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F2910 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___ @ 0x1801F1AB0 (wil--run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspec.c)
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___ @ 0x1801F1B7C (wil--run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspec.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F3450 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragViewEventSource::_RequestDataForOperation(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        const _GUID *operationId,
        tagPOINT *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v10; // eax
  HRESULT v11; // eax
  DragViewEventSource::OperationType OperationType; // esi
  IImmersiveWindowManager *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  DragViewEventSource *v16; // rcx
  DragViewEventSource *v17; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> dataPackageView; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> hasOperation; // [rsp+30h] [rbp-51h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared result; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<DragViewEventSource> spThis; // [rsp+48h] [rbp-39h] BYREF
  DragViewEventSource *v23; // [rsp+50h] [rbp-31h]
  DragViewEventSource *v24; // [rsp+58h] [rbp-29h]
  __int64 v25; // [rsp+60h] [rbp-21h]
  DragViewEventSource::_RequestDataForOperation::__l31::<lambda_c4528f1667b96a37aab721e069bff63c> func; // [rsp+68h] [rbp-19h] BYREF
  DragViewEventSource::_RequestDataForOperation::__l40::<lambda_c626059207f16d0fc672afa18deea4fb> v27; // [rsp+88h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  v25 = -2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&result, &this->_sourceLock.SRWLock_);
  v7 = this->_spTracker.ptr_->HasOperation(this->_spTracker.ptr_, operationId, (int *)&lock);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x294u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&result);
    return v8;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&result);
  if ( !LODWORD(lock.sync_) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&spThis,
      &this->_sourceLock.SRWLock_);
    v10 = this->_spTracker.ptr_->CreateOperation(this->_spTracker.ptr_, operationId);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x29Eu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spThis);
      return v8;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spThis);
    hasOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&hasOperation);
    v11 = pDragDropArgs->GetData(pDragDropArgs, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)&hasOperation);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x2A3u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v11);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&hasOperation);
      return v8;
    }
    OperationType = (unsigned int)DragViewEventSource::GetOperationType(this, pDragDropArgs);
    dataPackageView.ptr_ = 0LL;
    ptr = hasOperation.ptr_;
    if ( OperationType == View )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataPackageView);
      v14 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> *))ptr->__vftable[2].AddRef)(
              ptr,
              this->_acceptedFormatForViews.m_ptr,
              &dataPackageView);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 683;
LABEL_17:
        wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataPackageView);
        goto LABEL_18;
      }
      v23 = this;
      _InterlockedAdd(&this->refcount_, 1u);
      func.spThis.ptr_ = this;
      _InterlockedAdd(&this->refcount_, 1u);
      func.operationId = *operationId;
      func.operationType = View;
      wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___(
        (Windows::Foundation::IAsyncOperation<IInspectable *> *)dataPackageView.ptr_,
        &func);
      v16 = func.spThis.ptr_;
      if ( func.spThis.ptr_ )
      {
        func.spThis.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)v16);
      }
      v23 = 0LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataPackageView);
      v14 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> *))ptr->__vftable[2].AddRef)(
              ptr,
              this->_acceptedFormatForTabs.m_ptr,
              &dataPackageView);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 726;
        goto LABEL_17;
      }
      v24 = this;
      _InterlockedAdd(&this->refcount_, 1u);
      v27.spThis.ptr_ = this;
      _InterlockedAdd(&this->refcount_, 1u);
      v27.operationId = *operationId;
      v27.operationType = OperationType;
      wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___(
        (Windows::Foundation::IAsyncOperation<IInspectable *> *)dataPackageView.ptr_,
        &v27);
      v17 = v27.spThis.ptr_;
      if ( v27.spThis.ptr_ )
      {
        v27.spThis.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)v17);
      }
      v24 = 0LL;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataPackageView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&hasOperation);
  }
  return 0LL;
}
