/*
 * XREFs of ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x18008CE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18008D5DC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x18008D634 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18008D7FC (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x18008EF34 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1801311A0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EnterpriseChromeServiceProvider::PerformDelayedInitialization(EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider *v2; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *v3; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *v4; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *v5; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *v6; // rsi
  HRESULT v7; // ebx
  unsigned int v9; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > result; // [rsp+28h] [rbp-69h] BYREF
  __int64 v11; // [rsp+30h] [rbp-61h]
  wistd::function<void __cdecl(void)> callback; // [rsp+38h] [rbp-59h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v11 = -2LL;
  v2 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  callback.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_17004e19d6ca1ede567fa11a29bdcb46__void___cdecl_void__::_vftable_;
  *(_QWORD *)&callback.__buf_.__data[8] = (char *)this - 24;
  callback.__f_ = (wistd::__function::__base<void __cdecl(void)> *)&callback.__buf_;
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         &result,
         &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
         &callback,
         0);
  v4 = v3;
  if ( &this->m_dispatcher != (Microsoft::WRL::ComPtr<CreationThreadDispatcher> *)v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)&this->m_dispatcher,
      v3->m_ptr);
    v4->m_ptr = 0LL;
  }
  if ( result.m_ptr )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)result.m_ptr);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((wistd::function<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *)&callback);
  if ( !this->m_dispatcher.ptr_ )
  {
    v9 = 106;
LABEL_15:
    v7 = -2147024882;
    goto LABEL_17;
  }
  callback.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_17004e19d6ca1ede567fa11a29bdcb46__void___cdecl_void__::_vftable_;
  *(_QWORD *)&callback.__buf_.__data[8] = v2;
  callback.__f_ = (wistd::__function::__base<void __cdecl(void)> *)&callback.__buf_;
  v5 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         &result,
         &WNF_ENTR_EDPSHOWICONS_CACHED_POLICY_VALUE_CHANGED,
         &callback,
         0);
  v6 = v5;
  if ( &this->m_edpEnforcementEnabled != (bool *)v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)&this->m_edpEnforcementEnabled,
      v5->m_ptr);
    v6->m_ptr = 0LL;
  }
  if ( result.m_ptr )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)result.m_ptr);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((wistd::function<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *)&callback);
  if ( !*(_QWORD *)&this->m_edpEnforcementEnabled )
  {
    v9 = 110;
    goto LABEL_15;
  }
  v7 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(v2);
  if ( v7 >= 0 )
    return 0LL;
  v9 = 113;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    v7);
  return (unsigned int)v7;
}
