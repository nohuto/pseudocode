/*
 * XREFs of _lambda_dd684cc4a91793ef3c7a2808d80a29fb_::operator() @ 0x18028FCDC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd684cc4a91793ef3c7a2808d80a29fb___::Run @ 0x180293040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd684cc4a91793ef3c7a2808d80a29fb___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287E44 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Windows::Foundation::IEventHandler_IInspectable_____ @ 0x180288D10 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Windo.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x18028E104 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028EF1C (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x180293DA8 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_dd684cc4a91793ef3c7a2808d80a29fb_::operator()(__int64 *a1, __int64 a2, bool a3)
{
  RadialControllerMenuItemInvokedArgs *v4; // rbx
  RadialControllerMenuItemInvokedArgs *v5; // rdi
  RadialControllerMenuItemInvokedArgs *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> > *v7; // rsi
  HRESULT v8; // edi
  HRESULT v9; // eax
  __int64 v10; // rdi
  HRESULT v11; // edx
  Microsoft::WRL::Details::EventTargetArray *v12; // rbx
  Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> menuItemInvokedArgs; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> v15; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v16; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_fe957990c2a0961a480b2efa8a5bc89f> v17; // [rsp+40h] [rbp-C8h] BYREF
  RadialControllerMenuItemInvokedArgs **p_ptr; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  RadialControllerMenuItemInvokedArgs *ptr; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp-A0h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+70h] [rbp-98h] BYREF
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem activity; // [rsp+90h] [rbp-78h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  *(_QWORD *)&rpcTimeout._dwThreadId = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "InvokeCustomInputDialMenuItem",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)&activity.m_callbackHolder,
    (const wchar_t *)a1[2]);
  v4 = 0LL;
  v15.ptr_ = 0LL;
  v5 = (RadialControllerMenuItemInvokedArgs *)operator new(0x48uLL, &std::nothrow);
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, sizeof(RadialControllerMenuItemInvokedArgs));
    RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v5);
    v4 = v6;
    v15.ptr_ = v6;
    v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> > *)v6;
  }
  if ( v6 )
  {
    v4->_itemId = *((_DWORD *)a1 + 2);
    menuItemInvokedArgs.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs>::As<IInspectable>(
           &v15,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&menuItemInvokedArgs);
    v8 = v9;
    if ( v9 >= 0 )
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, 0x3E8u);
      ptr = menuItemInvokedArgs.ptr_;
      v19 = 0LL;
      v10 = *a1;
      v17.<args_1> = (IInspectable **)&v19;
      p_ptr = &ptr;
      v16.ptr_ = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)(v10 + 40));
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        &v16,
        (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)(v10 + 32));
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
      v12 = v16.ptr_;
      if ( v16.ptr_
        && (v8 = Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Windows::Foundation::IEventHandler_IInspectable_____(
                   (Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_fe957990c2a0961a480b2efa8a5bc89f> *)&v17.<args_1>,
                   v16.ptr_,
                   (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)(v10 + 32)),
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v12),
            v8 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x50u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v8);
      }
      else
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v11);
        v8 = 0;
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x50u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&menuItemInvokedArgs);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024882);
  }
  if ( v7 )
  {
    v15.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v7);
  }
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)&activity.m_callbackHolder);
  return (unsigned int)v8;
}
