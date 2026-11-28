/*
 * XREFs of _lambda_67974153fc0cce4371e61ec9121f17a8_::operator() @ 0x180061DEC
 * Callers:
 *     ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1802EE7D0 (-PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180057060 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B7540 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ @ 0x1801268C4 (--1-$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180187F54 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 */

__int64 __fastcall lambda_67974153fc0cce4371e61ec9121f17a8_::operator()(__int64 a1)
{
  __int64 v2; // rax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v5[2]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v6[14]; // [rsp+30h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6[0] = off_1804013F8;
  v6[1] = *(_QWORD *)a1;
  v6[13] = v6;
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(v5, &WNF_EDP_DIALOG_CANCEL, v6, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    *(_QWORD *)a1 + 144LL,
    v2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
    v5,
    v3);
  wistd::function<void (int const &)>::~function<void (int const &)>(v6);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 144LL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    437LL,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
