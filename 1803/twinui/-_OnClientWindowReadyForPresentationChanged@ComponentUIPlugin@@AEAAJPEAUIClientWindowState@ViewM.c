/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000D610
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_9eea1ab682485fe6fab854c6f01a0ab8___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::Invoke @ 0x18000EA00 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18000EA00.c)
 * Callees:
 *     ??$ReadyForPresentation@AEAIAEAE@WindowReadyForPresentation@CUITelemetry@@QEAAXAEAIAEAE@Z @ 0x18000C264 (--$ReadyForPresentation@AEAIAEAE@WindowReadyForPresentation@CUITelemetry@@QEAAXAEAIAEAE@Z.c)
 *     ?StartActivity@WindowReadyForPresentation@CUITelemetry@@QEAAXXZ @ 0x18000C33C (-StartActivity@WindowReadyForPresentation@CUITelemetry@@QEAAXXZ.c)
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18000C420 (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000E390 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E434 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001AF1C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18001AFC8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int LastError; // ebx
  int v8; // eax
  void *v9; // rdx
  const char *v10; // r9
  void *v11; // rdx
  __int64 v13; // rdx
  void *v14; // rdx
  int v15; // [rsp+28h] [rbp-E0h]
  char v16; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[3]; // [rsp+39h] [rbp-CFh] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  wil::details *v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v21[1] = -2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
  v22[0] = &CUITelemetry::WindowReadyForPresentation::`vftable';
  CUITelemetry::WindowReadyForPresentation::StartActivity((CUITelemetry::WindowReadyForPresentation *)v22);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
         a2,
         &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
         &v20);
  LastError = v6;
  if ( v6 < 0 )
  {
    v13 = 718LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6,
      v15);
    goto LABEL_13;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 48LL))(v20, &v18);
  LastError = v6;
  if ( v6 < 0 )
  {
    v13 = 721LL;
    goto LABEL_18;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v17);
  LastError = v6;
  if ( v6 < 0 )
  {
    v13 = 724LL;
    goto LABEL_18;
  }
  v16 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 200LL))(
         *((_QWORD *)this + 32),
         v18,
         &v16);
  LastError = v6;
  if ( v6 < 0 )
  {
    v13 = 726LL;
    goto LABEL_18;
  }
  if ( !v17[0] || v16 )
  {
LABEL_12:
    CUITelemetry::WindowReadyForPresentation::ReadyForPresentation<unsigned int &,unsigned char &>(
      (__int64)v22,
      (__int64)&v18,
      (__int64)v17);
    wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CUITelemetry::WindowReadyForPresentation *)v22);
    LastError = 0;
    goto LABEL_13;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v21[0] = (char *)this + 176;
  v19 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &v19,
    0LL);
  v8 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
         (char *)this + 120,
         v18,
         0LL,
         &v19);
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DD,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8,
      v15);
  }
  else
  {
    if ( v19 )
    {
      wil::details::SetEvent(v19, v9);
      if ( v19 )
        wil::details::CloseHandle(v19, v11);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v21);
      goto LABEL_12;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2DE,
                  (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v10);
  }
  if ( v19 )
    wil::details::CloseHandle(v19, v14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v21);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  CUITelemetry::WindowReadyForPresentation::~WindowReadyForPresentation((CUITelemetry::WindowReadyForPresentation *)v22);
  return LastError;
}
