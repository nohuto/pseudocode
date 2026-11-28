/*
 * XREFs of ?StartMdmListener@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E00E0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18003086C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x18004C880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180055054 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18006FD28 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 */

void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        __int64 a2,
        ULONG a3)
{
  int v4; // eax
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter **v6; // rbx
  __int64 *v7[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v9[15]; // [rsp+38h] [rbp-90h] BYREF

  v9[1] = this;
  v9[0] = off_180290DB8;
  v9[13] = v9;
  v4 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         (WNF_STATE_NAME *)&WNF_ENTR_ALLOWDEVICEHEALTHMONITORING_POLICY_VALUE_CHANGED,
         (__int64)v8,
         a3,
         v7);
  v5 = 0LL;
  if ( v4 >= 0 )
    v5 = (Concurrency::details::_RefCounter *)v7[0];
  v6 = (Concurrency::details::_RefCounter **)((char *)this + 168);
  if ( v6 != (Concurrency::details::_RefCounter **)v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v6,
      v5);
    v5 = 0LL;
  }
  if ( v5 )
    Concurrency::details::_RefCounter::_Destroy(v5);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v8);
}
