/*
 * XREFs of ??_G?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@UEAAPEAXI@Z @ 0x1800862F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x180084FFC (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<_PO_POWER_BUTTON_STATE>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::~wnf_subscription_state<wil::details::empty_wnf_state>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
