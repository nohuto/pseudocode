/*
 * XREFs of ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18002AE00
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180063B9C (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18006FD20 (-HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplication.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180147AA0 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5_____lambda_d89ffc1e22105df56045391b8afdf9f5___ @ 0x18002AF00 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d89ffc1e22105.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CApplicationTargetingTracker::_QueueNotification(
        CApplicationTargetingTracker *this,
        APPLICATION_TARGET_TYPE att,
        IImmersiveApplication *pApp)
{
  unsigned int dwTaskContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d89ffc1e22105df56045391b8afdf9f5> > > *v7; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d89ffc1e22105df56045391b8afdf9f5> > *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v9; // rcx
  CApplicationTargetingTracker::_QueueNotification::__l2::<lambda_d89ffc1e22105df56045391b8afdf9f5> v10; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CApplicationTargetingTracker> spThis; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+80h] [rbp+30h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  spApp.ptr_ = pApp;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&spApp);
  v10.__this = this;
  v10.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v10.spThis);
  v10.spApp.ptr_ = pApp;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v10.spApp);
  v10.att = att;
  dwTaskContext = this->_dwTaskContext;
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5_____lambda_d89ffc1e22105df56045391b8afdf9f5___(
         (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d89ffc1e22105df56045391b8afdf9f5> > > *)&spThis,
         &v10);
  ptr = v7->ptr_;
  v7->ptr_ = 0LL;
  v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)spThis.ptr_;
  if ( spThis.ptr_ )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  SHTaskPoolQueueTask(3LL, 2LL, dwTaskContext);
  if ( ptr )
    ptr->Release(ptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10.spApp);
  if ( v10.spThis.ptr_ )
    v10.spThis.ptr_->Release(v10.spThis.ptr_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  this->Release(this);
}
