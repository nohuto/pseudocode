/*
 * XREFs of ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1800175A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180015628 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180017D5C (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180017F68 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180089690 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180132030 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EnterpriseChromeServiceProvider::PerformDelayedInitialization(EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider *v2; // rbx
  EnterpriseChromeServiceProvider *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  EnterpriseChromeServiceProvider *v5; // rsi
  EnterpriseChromeServiceProvider *v6; // rax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  EnterpriseChromeServiceProvider *v8; // rsi
  int v9; // ebx
  __int64 v11; // rdx
  wil::details *v12[2]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-59h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+40h] [rbp-51h] BYREF
  EnterpriseChromeServiceProvider *v15; // [rsp+48h] [rbp-49h]
  __int64 (__fastcall ***v16)(); // [rsp+A8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v12[1] = (wil::details *)-2LL;
  v2 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v14 = off_180462E08;
  v15 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v16 = &v14;
  v3 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            v12,
                                            &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
                                            v13,
                                            0LL);
  v5 = v3;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 176) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 176,
      *(_QWORD *)v3);
    *(_QWORD *)v5 = 0LL;
  }
  if ( v12[0] )
    wil::details::delete_wnf_subscription_state(v12[0], v4);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v13);
  if ( !*((_QWORD *)this + 22) )
  {
    v11 = 106LL;
LABEL_15:
    v9 = -2147024882;
    goto LABEL_17;
  }
  v14 = off_180462E08;
  v15 = v2;
  v16 = &v14;
  v6 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            v12,
                                            &WNF_ENTR_EDPSHOWICONS_CACHED_POLICY_VALUE_CHANGED,
                                            v13,
                                            0LL);
  v8 = v6;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 184) != v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 184,
      *(_QWORD *)v6);
    *(_QWORD *)v8 = 0LL;
  }
  if ( v12[0] )
    wil::details::delete_wnf_subscription_state(v12[0], v7);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v13);
  if ( !*((_QWORD *)this + 23) )
  {
    v11 = 110LL;
    goto LABEL_15;
  }
  v9 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(v2);
  if ( v9 >= 0 )
    return 0LL;
  v11 = 113LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v9,
    (int)v12[0]);
  return (unsigned int)v9;
}
