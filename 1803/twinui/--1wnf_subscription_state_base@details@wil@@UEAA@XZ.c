/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x1800B751C
 * Callers:
 *     _wil::details::wnf_array_subscription_state_unsigned_short_::wnf_array_subscription_state_unsigned_short__::_1_::dtor$0 @ 0x1801263EB (_wil--details--wnf_array_subscription_state_unsigned_short_--wnf_array_subscription_state_unsign.c)
 *     _wil::details::wnf_subscription_state_wil::details::empty_wnf_state_::wnf_subscription_state_wil::details::empty_wnf_state__::_1_::dtor$0 @ 0x180188196 (_wil--details--wnf_subscription_state_wil--details--empty_wnf_state_--wnf_subscription_state_wil.c)
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1803748F0 (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_QWORD *)this + 1) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
}
