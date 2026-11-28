/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x180092F20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_862fddce7114302cf6bad92aee53b390_::operator() @ 0x180092D44 (_lambda_862fddce7114302cf6bad92aee53b390_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *p_rgspCallbacks; // [rsp+30h] [rbp+8h] BYREF

  p_rgspCallbacks = &this[-1].m_listeners._rgspCallbacks;
  lambda_862fddce7114302cf6bad92aee53b390_::operator()((wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > **)&p_rgspCallbacks);
  return 0LL;
}
