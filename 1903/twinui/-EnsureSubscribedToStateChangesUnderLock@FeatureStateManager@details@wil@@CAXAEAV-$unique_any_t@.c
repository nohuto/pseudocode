/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x1800141C8
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180013098 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x18001426C (-wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x180014810 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?close_reset@?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x18011EAF4 (-close_reset@-$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1-UnsubscribeWilWn.c)
 */

void __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<__WIL__WNF_USER_SUBSCRIPTION *,void (__cdecl*)(__WIL__WNF_USER_SUBSCRIPTION *),&wil::details::UnsubscribeWilWnf,wistd::integral_constant<unsigned __int64,0>,__WIL__WNF_USER_SUBSCRIPTION *,__WIL__WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > > *subscription,
        __WIL__WNF_STATE_NAME state,
        void *context)
{
  __WIL__WNF_TYPE_ID *v5; // [rsp+28h] [rbp-40h]
  unsigned int v6; // [rsp+30h] [rbp-38h]
  unsigned int v7; // [rsp+38h] [rbp-30h]
  unsigned int subscribeFrom; // [rsp+40h] [rbp-28h] BYREF
  unsigned int bufferSize; // [rsp+44h] [rbp-24h] BYREF
  __WIL__WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF

  StateName = state;
  if ( !subscription->m_ptr )
  {
    subscribeFrom = 0;
    bufferSize = 0;
    wil_details_NtQueryWnfStateData(
      &StateName,
      *(const __WIL__WNF_TYPE_ID **)&state,
      context,
      &subscribeFrom,
      0LL,
      &bufferSize);
    if ( subscription->m_ptr )
      wil::details::resource_policy<__WIL__WNF_USER_SUBSCRIPTION *,void (*)(__WIL__WNF_USER_SUBSCRIPTION *),&void wil::details::UnsubscribeWilWnf(__WIL__WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,__WIL__WNF_USER_SUBSCRIPTION *,__WIL__WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset(subscription->m_ptr);
    subscription->m_ptr = 0LL;
    wil_details_RtlSubscribeWnfStateChangeNotification(
      &subscription->m_ptr,
      StateName,
      subscribeFrom,
      lambda_81e364be9007e0d67239f6892a75acdf_::_lambda_invoker_cdecl_,
      context,
      v5,
      v6,
      v7);
  }
}
