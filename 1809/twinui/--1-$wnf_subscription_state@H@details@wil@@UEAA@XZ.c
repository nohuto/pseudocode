/*
 * XREFs of ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x1801788BC
 * Callers:
 *     ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z @ 0x180178CB0 (--_E-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEA.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008CD04 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void **__fastcall wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  void **result; // rax
  __int64 v5; // rcx

  *a1 = &wil::details::wnf_subscription_state<int>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    a1 + 1,
    0LL);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)(a1 + 2),
    v2);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)(a1 + 2),
    v3);
  result = &wil::details::wnf_subscription_state_base::`vftable';
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  v5 = a1[1];
  if ( v5 )
    return (void **)RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
  return result;
}
