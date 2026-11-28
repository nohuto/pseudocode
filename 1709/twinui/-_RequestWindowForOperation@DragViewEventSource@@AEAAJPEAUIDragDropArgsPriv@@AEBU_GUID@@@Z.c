/*
 * XREFs of ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x180231D70
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180230DB0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180052510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2__&___ptr64_ @ 0x18022FFFC (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_IInspectable_____ptr6.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DragViewEventSource::_RequestWindowForOperation(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        const _GUID *operationId)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v9; // eax
  HRESULT v10; // eax
  Windows::ApplicationModel::DataTransfer::IDataPackageView *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<DragViewEventSource> spThis; // [rsp+30h] [rbp-50h]
  __int64 v17; // [rsp+38h] [rbp-48h]
  _GUID v18; // [rsp+40h] [rbp-40h] BYREF
  _GUID v19; // [rsp+50h] [rbp-30h] BYREF
  DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2> fnOnWindowProvided; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  int hasOperation; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<IInspectable *> > spAsyncOperation; // [rsp+C0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+C8h] [rbp+48h] BYREF

  v17 = -2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_sourceLock.SRWLock_);
  v18 = *operationId;
  v6 = ((__int64 (__fastcall *)(IDragViewTracker *, _GUID *, int *))this->_spTracker.ptr_->HasOperation)(
         this->_spTracker.ptr_,
         &v18,
         &hasOperation);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x241u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v6);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
    return v7;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  if ( !hasOperation )
  {
    spThis.ptr_ = this;
    _InterlockedIncrement(&this->refcount_);
    fnOnWindowProvided.spThis.ptr_ = this;
    _InterlockedIncrement(&this->refcount_);
    fnOnWindowProvided.operationId = *operationId;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, &this->_sourceLock.SRWLock_);
    v19 = *operationId;
    v9 = ((__int64 (__fastcall *)(IDragViewTracker *, _GUID *))this->_spTracker.ptr_->CreateOperation)(
           this->_spTracker.ptr_,
           &v19);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x271u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v9);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
LABEL_15:
      fnOnWindowProvided.spThis.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)this);
      spThis.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)this);
      return v7;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    spDataPackageView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
    v10 = pDragDropArgs->GetData(pDragDropArgs, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)&spDataPackageView);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x276u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v10);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
      goto LABEL_15;
    }
    spAsyncOperation.ptr_ = 0LL;
    ptr = spDataPackageView.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncOperation);
    v12 = ptr->GetDataAsync(ptr, this->_acceptedFormat, &spAsyncOperation.ptr_);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 634;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncOperation);
      goto LABEL_14;
    }
    v12 = StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2______ptr64_(
            spAsyncOperation.ptr_,
            &fnOnWindowProvided);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 635;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncOperation);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
    fnOnWindowProvided.spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)this);
    spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)this);
  }
  return 0LL;
}
