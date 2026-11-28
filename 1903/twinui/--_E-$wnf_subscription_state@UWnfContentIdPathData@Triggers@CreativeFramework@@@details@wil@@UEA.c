/*
 * XREFs of ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z @ 0x180198B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x1801986F4 (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_array_subscription_state<unsigned short> *__fastcall wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::`vector deleting destructor'(
        wil::details::wnf_array_subscription_state<unsigned short> *this,
        char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
