/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x18012F184
 * Callers:
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1801F48CC (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this,
        __int64 a2,
        __int64 a3)
{
  _WNF_USER_SUBSCRIPTION *m_ptr; // rcx

  this->__vftable = (wil::details::wnf_subscription_state_base_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
  m_ptr = this->m_subscription.m_ptr;
  if ( m_ptr )
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr, a2, a3);
}
