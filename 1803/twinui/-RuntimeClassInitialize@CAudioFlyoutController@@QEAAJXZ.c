/*
 * XREFs of ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180374F64
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803743BC (--$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180057060 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800B9538 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x1801803FC (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x18037444C (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x1803745B8 (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

__int64 __fastcall CAudioFlyoutController::RuntimeClassInitialize(wil::details **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  enum AgileReferenceOptions v4; // edx
  int v5; // eax
  __int64 v6; // rbx
  ULONG v7; // r8d
  __int64 v8; // rcx
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v11; // rdx
  wil::details **v12; // rdi
  ULONG v13; // r8d
  __int64 v14; // rcx
  wil::details *v15; // rdx
  int v17[2]; // [rsp+28h] [rbp-89h] BYREF
  wil::details *v18; // [rsp+30h] [rbp-81h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-79h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21; // [rsp+48h] [rbp-69h] BYREF
  GUID v22; // [rsp+50h] [rbp-61h] BYREF
  __int64 v23; // [rsp+60h] [rbp-51h]
  __int64 v24; // [rsp+68h] [rbp-49h]
  __int64 (__fastcall **v25)(); // [rsp+78h] [rbp-39h] BYREF
  __int64 v26[12]; // [rsp+80h] [rbp-31h] BYREF
  __int64 (__fastcall ***v27)(); // [rsp+E0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v23 = 0LL;
  v24 = 0LL;
  v22 = GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(this + 3),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v22,
         1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
    (*(void (__fastcall **)(wil::details **, GUID *, struct IUnknown **))*this)(
      this,
      &GUID_00000000_0000_0000_c000_000000000046,
      &v19);
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v20);
    v5 = AgileGitPtr::Initialize((AgileGitPtr *)&v20, v4, &GUID_00000000_0000_0000_c000_000000000046, v19);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = v20;
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
      v27 = 0LL;
      v25 = off_180403860;
      v26[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v26);
      v8 = v26[0];
      v18 = 0LL;
      if ( v26[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26[0] + 16LL))(v26[0]);
      v26[0] = v6;
      v27 = &v25;
      if ( (int)wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
                  v8,
                  (__int64)&v25,
                  v7,
                  (wil::details::wnf_subscription_state_base **)v17) < 0 )
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v17);
      v9 = *(struct wil::details::wnf_subscription_state_base **)v17;
      if ( this + 19 != (wil::details **)v17 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          this + 19,
          *(wil::details **)v17);
        *(_QWORD *)v17 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        (wil::details **)v17,
        v9);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v25);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v25);
      AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v18);
      if ( !this[19] )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          54LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v27 = 0LL;
      v25 = off_180403830;
      v26[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v26);
      *(_QWORD *)v17 = 0LL;
      if ( v26[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26[0] + 16LL))(v26[0]);
      v26[0] = v6;
      v27 = &v25;
      wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<unsigned long>(
                                            (Microsoft::WRL::WeakRef *)&v18,
                                            &WNF_KSV_CAMERAPRIVACY);
      v12 = wnf_subscription;
      if ( this + 21 != wnf_subscription )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          this + 21,
          *wnf_subscription);
        *v12 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        &v18,
        v11);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v25);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v25);
      AgileGitPtr::~AgileGitPtr((AgileGitPtr *)v17);
      if ( !this[21] )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          69LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v27 = 0LL;
      v25 = off_180403890;
      v26[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v26);
      v14 = v26[0];
      v21 = 0LL;
      if ( v26[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26[0] + 16LL))(v26[0]);
      v26[0] = v6;
      v27 = &v25;
      if ( (int)wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
                  v14,
                  (__int64)&v25,
                  v13,
                  &v18) < 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v17);
        v15 = *(wil::details **)v17;
      }
      else
      {
        v15 = v18;
        *(_QWORD *)v17 = v18;
      }
      if ( this + 20 != (wil::details **)v17 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          this + 20,
          v15);
        *(_QWORD *)v17 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        (wil::details **)v17,
        v15);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v25);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v25);
      AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v21);
      if ( !this[20] )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          87LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        35LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v5);
    }
    AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v20);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      30LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
