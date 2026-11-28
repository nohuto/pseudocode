/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800B70B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B76F4 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800BA638 (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rdi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  _DWORD *v8; // r15
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  _DWORD *v12; // rdi
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  _DWORD *v15; // r14
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // [rsp+28h] [rbp-49h] BYREF
  __int64 v27; // [rsp+30h] [rbp-41h] BYREF
  __int128 v28; // [rsp+38h] [rbp-39h]
  __int64 v29; // [rsp+48h] [rbp-29h]
  _DWORD *v30; // [rsp+50h] [rbp-21h]
  _QWORD v31[4]; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+7h] BYREF
  HSTRING string; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v31[1] = -2LL;
  v26 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.ApplicationModel.Core.CoreApplication", 0x2Du, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x1800B7431LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v26);
  v4 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_38;
  }
  *(_QWORD *)&v28 = this;
  *((_QWORD *)&v28 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
  v5 = 0LL;
  v29 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    *(_QWORD *)v6 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    v6[3] = 1;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_OWORD *)v7 + 1) = v28;
    *(_QWORD *)v7 = off_18026C978;
    v8 = v7;
    v5 = v7;
  }
  v31[2] = v5;
  v29 = 0LL;
  if ( v8 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, char *))(*(_QWORD *)v26 + 56LL))(v26, v8, (char *)this + 184);
    v4 = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 97LL;
      goto LABEL_12;
    }
    *(_QWORD *)&v28 = this;
    *((_QWORD *)&v28 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming;
    v12 = 0LL;
    v30 = 0LL;
    v13 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    v15 = 0LL;
    if ( v13 )
    {
      *(_QWORD *)v13 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
      v13[3] = 1;
      *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *((_OWORD *)v14 + 1) = v28;
      *(_QWORD *)v14 = off_18026C9A0;
      v15 = v14;
      v12 = v14;
      v30 = v14;
    }
    v31[3] = v12;
    if ( !v15 )
    {
      v4 = -2147024882;
      v16 = 2147942414LL;
      v17 = 100LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)v16);
      goto LABEL_34;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, _DWORD *, char *))(*(_QWORD *)v26 + 72LL))(v26, v15, (char *)this + 192);
    v4 = v18;
    if ( v18 >= 0 )
    {
      v19 = (__int64 *)Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl,>(&v27);
      v20 = 0LL;
      if ( v31 != v19 )
      {
        v20 = *v19;
        *v19 = 0LL;
      }
      v31[0] = *((_QWORD *)this + 21);
      v21 = v31[0];
      *((_QWORD *)this + 21) = v20;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v22 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
      if ( !v23 )
      {
        v4 = -2147024882;
        v16 = 2147942414LL;
        v17 = 104LL;
        goto LABEL_32;
      }
      v18 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v23);
      v4 = v18;
      if ( v18 >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)this + 45, 1);
        v4 = 0;
LABEL_34:
        if ( v15 )
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_36;
      }
      v17 = 109LL;
    }
    else
    {
      v17 = 101LL;
    }
    v16 = (unsigned int)v18;
    goto LABEL_32;
  }
  v4 = -2147024882;
  v9 = 2147942414LL;
  v10 = 96LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v9);
LABEL_36:
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_38:
  v24 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v4;
}
