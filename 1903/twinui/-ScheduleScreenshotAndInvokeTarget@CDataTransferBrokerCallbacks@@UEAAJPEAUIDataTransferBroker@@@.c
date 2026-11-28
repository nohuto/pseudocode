/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18038A960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x1803883B0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___.c)
 *     _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_ @ 0x180388748 (_lambda_aa9e6d4d14fea851c7e692cac16089b8_--__lambda_aa9e6d4d14fea851c7e692cac16089b8_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x18038B458 (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x18042052C (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        CDataTransferBrokerCallbacks *pSharingManager)
{
  IPopupBase *ptr; // rcx
  int v5; // eax
  int v6; // edi
  int v7; // edx
  int v8; // ecx
  int AnimationDuration; // eax
  unsigned int v10; // edi
  CDataTransferBrokerCallbacks *v11; // rbx
  DWORD CurrentThreadId; // eax
  Windows::Internal::TaskOptions v13; // edx
  Windows::Internal::TaskApartment v14; // ecx
  IUnknown **v16; // [rsp+20h] [rbp-30h]
  CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget::__l8::<lambda_aa9e6d4d14fea851c7e692cac16089b8> v17; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CDataTransferBrokerCallbacks> spThis; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spPopupBase; // [rsp+80h] [rbp+30h] BYREF

  spPopupBase.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupBase);
  ptr = *(IPopupBase **)&this->_sharingActivationInfo.uxSurface;
  if ( ptr )
  {
    v5 = ((__int64 (__fastcall *)(IPopupBase *, GUID *, Microsoft::WRL::ComPtr<IPopupBase> *))ptr->get_Title)(
           ptr,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &spPopupBase);
    ptr = spPopupBase.ptr_;
    v6 = v5;
  }
  else
  {
    spPopupBase.ptr_ = 0LL;
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = ptr->HideAndKeepActivation(ptr);
    if ( v6 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      AnimationDuration = GetAnimationDuration(v8, v7, (unsigned int *)&spThis);
      v10 = (unsigned int)spThis.ptr_;
      if ( AnimationDuration < 0 )
        v10 = 550;
      v11 = (CDataTransferBrokerCallbacks *)((char *)this - 64);
      spThis.ptr_ = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      spThis.ptr_ = pSharingManager;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      v17.spThis.ptr_ = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17);
      v17.spSharingManager.ptr_ = (IDataTransferBroker *)pSharingManager;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17.spSharingManager);
      v17.spPopupBase = spPopupBase;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17.spPopupBase);
      CurrentThreadId = GetCurrentThreadId();
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___(
             v14,
             v13,
             CurrentThreadId,
             v10,
             v16,
             &v17);
      lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
      if ( v11 )
        v11->Release(v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupBase);
  return (unsigned int)v6;
}
