/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180184720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800682F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008D678 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180092A90 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ReadyForPresentation@AEAIAEAE@WindowReadyForPresentation@CUITelemetry@@QEAAXAEAIAEAE@Z @ 0x18017EE40 (--$ReadyForPresentation@AEAIAEAE@WindowReadyForPresentation@CUITelemetry@@QEAAXAEAIAEAE@Z.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017F678 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18017FB38 (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WindowReadyForPresentation@CUITelemetry@@QEAAXXZ @ 0x180182B04 (-StartActivity@WindowReadyForPresentation@CUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180182BC8 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int LastError; // ebx
  __int64 v8; // rdx
  int v9; // eax
  void *v10; // rdx
  const char *v11; // r9
  void *v12; // rdx
  void *v13; // rdx
  char v15; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[3]; // [rsp+39h] [rbp-CFh] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  wil::details *v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v20[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"WindowReadyForPresentation");
  v21[0] = &CUITelemetry::WindowReadyForPresentation::`vftable';
  CUITelemetry::WindowReadyForPresentation::StartActivity((CUITelemetry::WindowReadyForPresentation *)v21);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v19);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d6ecd9bf_13b0_4264_955c_6e96d28a37ae,
         &v19);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 719LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_23;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 48LL))(v19, &v17);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 722LL;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v16);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 725LL;
    goto LABEL_9;
  }
  v15 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 200LL))(
         *((_QWORD *)this + 32),
         v17,
         &v15);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 727LL;
    goto LABEL_9;
  }
  if ( !v16[0] || v15 )
    goto LABEL_22;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v20[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  v18 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &v18,
    0LL);
  v9 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
         (char *)this + 120,
         v17,
         0LL,
         &v18);
  LastError = v9;
  if ( v9 >= 0 )
  {
    if ( !v18 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2DF,
                    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                    v11);
      goto LABEL_16;
    }
    wil::details::SetEvent(v18, v10);
    if ( v18 )
      wil::details::CloseHandle(v18, v13);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
LABEL_22:
    CUITelemetry::WindowReadyForPresentation::ReadyForPresentation<unsigned int &,unsigned char &>(
      (__int64)v21,
      (__int64)&v17,
      (__int64)v16);
    wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v21);
    LastError = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DE,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v9);
LABEL_16:
  if ( v18 )
    wil::details::CloseHandle(v18, v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v19);
  CUITelemetry::WindowReadyForPresentation::~WindowReadyForPresentation((CUITelemetry::WindowReadyForPresentation *)v21);
  return LastError;
}
