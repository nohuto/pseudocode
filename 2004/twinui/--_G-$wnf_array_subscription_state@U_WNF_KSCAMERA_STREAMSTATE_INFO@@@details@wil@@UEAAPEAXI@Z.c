/*
 * XREFs of ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x1801D5CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1801D5868 (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
