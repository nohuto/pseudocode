/*
 * XREFs of Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803935B4
 * Callers:
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803946D0 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180395054 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180395964 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180395B90 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180395D30 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039666C (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800AA164 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801B18E0 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_e0173d98402c2484f93ed15b00993970> targetArray,
        Microsoft::WRL::Details::EventTargetArray *pEvent,
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *invokeOne)
{
  unsigned int v3; // esi
  unsigned int v4; // edi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rbx
  void **bucketAssists; // r15
  Microsoft::WRL::ComPtr<IUnknown> *i; // r14
  unsigned int v9; // eax
  int MatchingRestrictedErrorInfo; // ebx
  bool v11; // sf
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> targets; // [rsp+20h] [rbp-28h] BYREF
  void *bucketAssist; // [rsp+28h] [rbp-20h]
  Microsoft::WRL::ComPtr<IRestrictedErrorInfo> spError; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  targets.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&targets, pEvent);
  ptr = targets.ptr_;
  bucketAssists = targets.ptr_->bucketAssists_;
  for ( i = targets.ptr_->begin_; i != ptr->end_; ++i )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown *))i->ptr_->__vftable[1].QueryInterface)(i->ptr_);
    v4 = v9;
    if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 || v9 == -2147418105 || v9 == -2147418094 )
    {
      RoTransformError(v9, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        invokeOne,
        (EventRegistrationToken)i->ptr_);
      v4 = 0;
    }
    if ( (v4 & 0x80000000) != 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        bucketAssist = *bucketAssists;
        spError.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spError);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v4, &spError);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(i->ptr_, spError.ptr_);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spError);
        v11 = MatchingRestrictedErrorInfo < 0;
        ptr = targets.ptr_;
        if ( v11 )
          v3 = v4;
        v4 = v3;
        break;
      }
      RoTransformError(v4, 0LL, 0LL);
      v4 = 0;
    }
    ++bucketAssists;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  return v4;
}
