/*
 * XREFs of ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x1801F4D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1801F48CC (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001> *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'(
        wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001> *this,
        char a2)
{
  wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
