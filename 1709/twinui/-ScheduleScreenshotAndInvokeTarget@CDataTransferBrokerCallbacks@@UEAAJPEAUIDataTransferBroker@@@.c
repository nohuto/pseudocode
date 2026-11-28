/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803BA0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18038886C (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x1803B8024 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___.c)
 *     _lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_ @ 0x1803B830C (_lambda_a020c7675e871b9f2798e44b3b28dbfa_--__lambda_a020c7675e871b9f2798e44b3b28dbfa_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x1803BABD0 (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x180480F88 (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        CDataTransferBrokerCallbacks *pSharingManager)
{
  int v4; // edi
  int v5; // edx
  int v6; // ecx
  int AnimationDuration; // eax
  unsigned int ptr; // edi
  CDataTransferBrokerCallbacks *v9; // rbx
  DWORD CurrentThreadId; // eax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  IUnknown **v14; // [rsp+20h] [rbp-30h]
  CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget::__l8::<lambda_a020c7675e871b9f2798e44b3b28dbfa> v15; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CDataTransferBrokerCallbacks> spThis; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spPopupBase; // [rsp+80h] [rbp+30h] BYREF

  spPopupBase.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupBase);
  v4 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
         (wil::com_ptr_t<IAgileReference,wil::err_returncode_policy> *)&this->_sharingActivationInfo.uxSurface,
         &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         (void **)&spPopupBase.ptr_);
  if ( v4 >= 0 )
  {
    v4 = spPopupBase.ptr_->HideAndKeepActivation(spPopupBase.ptr_);
    if ( v4 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      AnimationDuration = GetAnimationDuration(v6, v5, (unsigned int *)&spThis);
      ptr = (unsigned int)spThis.ptr_;
      if ( AnimationDuration < 0 )
        ptr = 550;
      v9 = (CDataTransferBrokerCallbacks *)((char *)this - 64);
      spThis.ptr_ = v9;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      spThis.ptr_ = pSharingManager;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      v15.spThis.ptr_ = v9;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15);
      v15.spSharingManager.ptr_ = (IDataTransferBroker *)pSharingManager;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15.spSharingManager);
      v15.spPopupBase = spPopupBase;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15.spPopupBase);
      CurrentThreadId = GetCurrentThreadId();
      v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___(
             v12,
             v11,
             CurrentThreadId,
             ptr,
             v14,
             &v15);
      lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_((Microsoft::WRL::ComPtr<ITaskService> *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
      if ( v9 )
        v9->Release(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupBase);
  return (unsigned int)v4;
}
