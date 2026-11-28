/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800FFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FD3CC (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800FD72C (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::SuspendingEventArgs_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64___::_)(IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_ @ 0x1800FDD84 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1800FDD84.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FDDF0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PEAUIInspectable@@@Fo.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180100058 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // r15
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  _OWORD *v10; // rdi
  _OWORD *v11; // rax
  _OWORD *v12; // rbx
  _OWORD *v13; // r14
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-39h] BYREF
  __int64 v22; // [rsp+30h] [rbp-31h] BYREF
  __int64 v23; // [rsp+38h] [rbp-29h]
  _OWORD *v24; // [rsp+40h] [rbp-21h]
  __int64 v25; // [rsp+48h] [rbp-19h] BYREF
  __int128 v26; // [rsp+50h] [rbp-11h]
  __int128 v27; // [rsp+60h] [rbp-1h] BYREF
  __int64 v28; // [rsp+70h] [rbp+Fh]
  __int64 v29; // [rsp+78h] [rbp+17h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v28 = -2LL;
  v21 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v31,
         &v21);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_29;
  }
  *(_QWORD *)&v27 = this;
  *((_QWORD *)&v27 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
  v4 = 0LL;
  v23 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::SuspendingEventArgs_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64___::___IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_(
           (__int64)v5,
           &v27);
    v23 = v4;
    v6 = v4;
  }
  v29 = v4;
  if ( v6 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v21 + 56LL))(v21, v6, (char *)this + 184);
    v3 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 97LL;
      goto LABEL_9;
    }
    *(_QWORD *)&v26 = this;
    *((_QWORD *)&v26 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming;
    v10 = 0LL;
    v24 = 0LL;
    v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    v13 = 0LL;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>((__int64)v11);
      v12[1] = v26;
      *(_QWORD *)v12 = &off_1802AA458;
      v10 = v12;
      v24 = v12;
      v13 = v12;
    }
    *(_QWORD *)&v26 = v10;
    if ( !v13 )
    {
      v3 = -2147024882;
      v14 = 2147942414LL;
      v15 = 100LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)v14);
      goto LABEL_25;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, _OWORD *, char *))(*(_QWORD *)v21 + 72LL))(v21, v13, (char *)this + 192);
    v3 = v16;
    if ( v16 >= 0 )
    {
      v17 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl,>(&v25);
      v18 = 0LL;
      if ( &v22 != v17 )
      {
        v18 = *v17;
        *v17 = 0LL;
      }
      v22 = *((_QWORD *)this + 21);
      *((_QWORD *)this + 21) = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v19 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
      if ( !v19 )
      {
        v3 = -2147024882;
        v14 = 2147942414LL;
        v15 = 104LL;
        goto LABEL_23;
      }
      v16 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v19);
      v3 = v16;
      if ( v16 >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)this + 45, 1);
        v3 = 0;
LABEL_25:
        if ( v13 )
          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
        goto LABEL_27;
      }
      v15 = 109LL;
    }
    else
    {
      v15 = 101LL;
    }
    v14 = (unsigned int)v16;
    goto LABEL_23;
  }
  v3 = -2147024882;
  v7 = 2147942414LL;
  v8 = 96LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v7);
LABEL_27:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v3;
}
