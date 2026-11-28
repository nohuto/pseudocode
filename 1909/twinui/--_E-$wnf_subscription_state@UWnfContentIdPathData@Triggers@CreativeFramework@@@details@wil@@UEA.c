/*
 * XREFs of ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z @ 0x180197420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x180196F94 (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
