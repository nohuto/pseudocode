/*
 * XREFs of ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x1801986F4
 * Callers:
 *     ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z @ 0x180198B80 (--_E-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEA.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18003A744 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x18008C584 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 */

void __fastcall wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(
        wil::details::wnf_array_subscription_state<unsigned short> *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _WNF_USER_SUBSCRIPTION *m_ptr; // rcx

  this->__vftable = (wil::details::wnf_array_subscription_state<unsigned short>_vtbl *)wil::details::wnf_subscription_state<int>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    &this->m_subscription,
    0LL);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(&this->m_callback);
  this->__vftable = (wil::details::wnf_array_subscription_state<unsigned short>_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
  m_ptr = this->m_subscription.m_ptr;
  if ( m_ptr )
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr, v2, v3);
}
