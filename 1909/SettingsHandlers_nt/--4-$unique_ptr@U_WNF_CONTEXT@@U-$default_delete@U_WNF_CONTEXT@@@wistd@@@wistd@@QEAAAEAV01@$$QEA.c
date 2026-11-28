/*
 * XREFs of ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801FE6BC
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801FF29C (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1802000D8 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 * Callees:
 *     ?_Freenode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x18000D3A0 (-_Freenode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

_RTL_AVL_TABLE *__fastcall wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=(
        _RTL_AVL_TABLE *a1,
        _RTL_BALANCED_LINKS **a2)
{
  _RTL_BALANCED_LINKS *v2; // rax
  _RTL_BALANCED_LINKS *Parent; // rdx

  v2 = *a2;
  *a2 = 0LL;
  Parent = a1->BalancedRoot.Parent;
  a1->BalancedRoot.Parent = v2;
  if ( Parent )
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      a1,
      Parent);
  return a1;
}
