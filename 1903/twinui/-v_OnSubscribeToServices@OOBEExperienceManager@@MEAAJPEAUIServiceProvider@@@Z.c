/*
 * XREFs of ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18008C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x18008C584 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x18008C7B4 (--$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18008D5DC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1801311A0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnSubscribeToServices(
        OOBEExperienceManager *this,
        IServiceProvider *__formal,
        unsigned int a3)
{
  int wnf_array_subscription; // eax
  wil::details::wnf_array_subscription_state<unsigned short> *v5; // rcx
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *p_m_unregisterHotkeyEvent; // rbx
  wil::details::wnf_array_subscription_state<unsigned short> *callback[2]; // [rsp+20h] [rbp-A8h] BYREF
  wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> subscriptionState; // [rsp+30h] [rbp-98h] BYREF

  subscriptionState.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl_unsigned_short_const___unsigned___int64__::_vftable_;
  subscriptionState.__f_ = (wistd::__function::__base<void __cdecl(unsigned short const *,unsigned __int64)> *)&subscriptionState.__buf_;
  wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned short>(
                             (const _WNF_STATE_NAME *)this,
                             &subscriptionState,
                             a3,
                             callback);
  v5 = 0LL;
  if ( wnf_array_subscription >= 0 )
    v5 = callback[0];
  p_m_unregisterHotkeyEvent = &this->m_unregisterHotkeyEvent;
  if ( p_m_unregisterHotkeyEvent != (wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *)callback )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)p_m_unregisterHotkeyEvent,
      v5);
    v5 = 0LL;
  }
  if ( v5 )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)v5);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(&subscriptionState);
  return 0LL;
}
