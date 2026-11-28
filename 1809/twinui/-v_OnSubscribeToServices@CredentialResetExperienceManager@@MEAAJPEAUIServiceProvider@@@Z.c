/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18004F050
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x18004F7F0 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18004F9B0 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18010FBE0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CredentialResetExperienceManager::v_OnSubscribeToServices(
        CredentialResetExperienceManager *this,
        struct IServiceProvider *a2)
{
  CredentialResetExperienceManager *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  CredentialResetExperienceManager *v5; // rbx
  __int64 v6; // rdx
  CredentialResetExperienceManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  CredentialResetExperienceManager *v9; // rbx
  __int64 v10; // rdx
  wil::details *v12[2]; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v13[13]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD *v14; // [rsp+A0h] [rbp+3Fh]

  v12[1] = (wil::details *)-2LL;
  v13[0] = off_18045BE88;
  v14 = v13;
  v3 = (CredentialResetExperienceManager *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                             v12,
                                             &WNF_NGC_LAUNCH_PIN_RESET_SCENARIO,
                                             v13,
                                             0xFFFFFFFFLL);
  v5 = v3;
  if ( (CredentialResetExperienceManager *)((char *)this + 296) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 296,
      *(_QWORD *)v3);
    *(_QWORD *)v5 = 0LL;
  }
  if ( v12[0] )
    wil::details::delete_wnf_subscription_state(v12[0], v4);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v13,
    (__int64)v4);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v13,
    v6);
  v13[0] = off_18045BE58;
  v13[1] = (char *)this - 8;
  v14 = v13;
  wnf_subscription = (CredentialResetExperienceManager *)wil::make_wnf_subscription_nothrow<unsigned long>((Microsoft::WRL::WeakRef *)v12);
  v9 = wnf_subscription;
  if ( (CredentialResetExperienceManager *)((char *)this + 304) != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 304,
      *(_QWORD *)wnf_subscription);
    *(_QWORD *)v9 = 0LL;
  }
  if ( v12[0] )
    wil::details::delete_wnf_subscription_state(v12[0], v8);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v13,
    (__int64)v8);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v13,
    v10);
  return 0LL;
}
