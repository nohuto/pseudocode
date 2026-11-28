/*
 * XREFs of _lambda_984dad146dbc1aa94bf62103c046d76c_::operator() @ 0x18029AF58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_984dad146dbc1aa94bf62103c046d76c___::Run @ 0x18029E390 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_984dad146dbc1aa94bf62103c046d76c___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801EDF38 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802133E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180293194 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControlle.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180293FC0 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windo.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x1802992A4 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180299ED8 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x18029F0A4 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_984dad146dbc1aa94bf62103c046d76c_::operator()(__int64 *a1, __int64 a2, bool a3)
{
  __int64 v4; // rsi
  RadialControllerMenuItemInvokedArgs *v5; // rax
  RadialControllerMenuItemInvokedArgs *v6; // rbx
  __int64 v7; // rax
  HRESULT v8; // edi
  HRESULT v9; // eax
  __int64 v10; // rdi
  HRESULT v11; // edx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *v12; // rbx
  Microsoft::WRL::ComPtr<IInspectable> v14; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> menuItemInvokedArgs; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-D0h]
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_e6bbda2c5694284ee8406e568506cc02> v17; // [rsp+40h] [rbp-C8h] BYREF
  IInspectable **p_ptr; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  IInspectable *ptr; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp-A0h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+70h] [rbp-98h] BYREF
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem activity; // [rsp+90h] [rbp-78h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  *(_QWORD *)&rpcTimeout._dwThreadId = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "InvokeCustomInputDialMenuItem",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)&activity.m_callbackHolder,
    (const wchar_t *)a1[2]);
  v4 = 0LL;
  v16 = 0LL;
  v5 = (RadialControllerMenuItemInvokedArgs *)operator new(0x50uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, sizeof(RadialControllerMenuItemInvokedArgs));
    RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v6);
    v4 = v7;
    v16 = v7;
  }
  if ( v4 )
  {
    *(_DWORD *)(v4 + 72) = *((_DWORD *)a1 + 2);
    v14.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase> *)v4,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (void **)&v14.ptr_);
    v8 = v9;
    if ( v9 >= 0 )
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, 0x3E8u);
      ptr = v14.ptr_;
      v19 = 0LL;
      v10 = *a1;
      v17.<args_1> = (IInspectable **)&v19;
      p_ptr = &ptr;
      menuItemInvokedArgs.ptr_ = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)(v10 + 40));
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&menuItemInvokedArgs,
        (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)(v10 + 32));
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
      v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *)menuItemInvokedArgs.ptr_;
      if ( menuItemInvokedArgs.ptr_
        && (v8 = Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___(
                   (Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_e6bbda2c5694284ee8406e568506cc02> *)&v17.<args_1>,
                   (Microsoft::WRL::Details::EventTargetArray *)menuItemInvokedArgs.ptr_,
                   (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)(v10 + 32)),
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v12),
            v8 < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x50u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v8);
      }
      else
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v11);
        v8 = 0;
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x50u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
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
  if ( v4 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>,Microsoft::WRL::FtmBase> *)v4);
  }
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)&activity.m_callbackHolder);
  return (unsigned int)v8;
}
