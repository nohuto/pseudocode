/*
 * XREFs of ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x18012F2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state_base::`vector deleting destructor'(
        wil::details::wnf_subscription_state_base *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // di
  _WNF_USER_SUBSCRIPTION *m_ptr; // rcx

  this->__vftable = (wil::details::wnf_subscription_state_base_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
  v4 = a2;
  m_ptr = this->m_subscription.m_ptr;
  if ( m_ptr )
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr, a2, a3);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
