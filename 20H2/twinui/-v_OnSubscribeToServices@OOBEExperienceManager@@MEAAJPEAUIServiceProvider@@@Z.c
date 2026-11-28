/*
 * XREFs of ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180058DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180057A78 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x180058C88 (--$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180058E94 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180133740 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnSubscribeToServices(
        OOBEExperienceManager *this,
        struct IServiceProvider *a2,
        ULONG a3)
{
  int wnf_array_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  wil::details *v6; // rcx
  wil::details **v7; // rbx
  _QWORD v9[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v11[15]; // [rsp+38h] [rbp-90h] BYREF

  v11[0] = off_180435BA0;
  v11[13] = v11;
  wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned short>(
                             (__int64)this,
                             (__int64)v10,
                             a3,
                             v9);
  v6 = 0LL;
  if ( wnf_array_subscription >= 0 )
    v6 = (wil::details *)v9[0];
  v7 = (wil::details **)((char *)this + 320);
  if ( v7 != v9 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v7,
      v6);
    v6 = 0LL;
  }
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, v5);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(v10);
  return 0LL;
}
