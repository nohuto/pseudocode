/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18011E950
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18011E80C (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(unsigned __int64 subscription)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v1; // r8
  unsigned __int8 *v2; // rcx

  if ( (subscription & 0x80000000) != 0 )
  {
    if ( !wil::details::g_featureStateManager.m_object.m_raw[0] )
      return;
    v1 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(subscription & 0xFFFFFFFF7FFFFFFFuLL);
    v2 = &wil::details::g_featureStateManager.m_object.m_raw[168];
  }
  else
  {
    if ( !wil::details::g_featureStateManager.m_object.m_raw[0] )
      return;
    v1 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)subscription;
    v2 = &wil::details::g_featureStateManager.m_object.m_raw[96];
  }
  wil::details_abi::SubscriptionList::Unsubscribe(
    (wil::details_abi::SubscriptionList *)v2,
    (wil::srwlock *)&wil::details::g_featureStateManager.m_object.m_raw[32],
    v1);
}
