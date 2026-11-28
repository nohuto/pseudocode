/*
 * XREFs of ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x18004EEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18004F9B0 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180090860 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18010FBE0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EnterpriseChromeServiceProvider::PerformDelayedInitialization(EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider *v2; // rbx
  EnterpriseChromeServiceProvider *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  EnterpriseChromeServiceProvider *v5; // rdi
  __int64 v6; // rdx
  EnterpriseChromeServiceProvider *v7; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  EnterpriseChromeServiceProvider *v9; // rsi
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v13; // rdx
  wil::details *v14[2]; // [rsp+28h] [rbp-59h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+38h] [rbp-49h] BYREF
  EnterpriseChromeServiceProvider *v16; // [rsp+40h] [rbp-41h]
  __int64 (__fastcall ***v17)(); // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v14[1] = (wil::details *)-2LL;
  v2 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v15 = off_18044C570;
  v16 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v17 = &v15;
  v3 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            v14,
                                            &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
                                            &v15,
                                            0LL);
  v5 = v3;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 176) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 176,
      *(_QWORD *)v3);
    *(_QWORD *)v5 = 0LL;
  }
  if ( v14[0] )
    wil::details::delete_wnf_subscription_state(v14[0], v4);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)&v15,
    (__int64)v4);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)&v15,
    v6);
  if ( !*((_QWORD *)this + 22) )
  {
    v13 = 106LL;
LABEL_15:
    v11 = -2147024882;
    goto LABEL_17;
  }
  v15 = off_18044C570;
  v16 = v2;
  v17 = &v15;
  v7 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            v14,
                                            &WNF_ENTR_EDPSHOWICONS_CACHED_POLICY_VALUE_CHANGED,
                                            &v15,
                                            0LL);
  v9 = v7;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 184) != v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 184,
      *(_QWORD *)v7);
    *(_QWORD *)v9 = 0LL;
  }
  if ( v14[0] )
    wil::details::delete_wnf_subscription_state(v14[0], v8);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)&v15,
    (__int64)v8);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)&v15,
    v10);
  if ( !*((_QWORD *)this + 23) )
  {
    v13 = 110LL;
    goto LABEL_15;
  }
  v11 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(v2);
  if ( v11 >= 0 )
    return 0LL;
  v13 = 113LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
