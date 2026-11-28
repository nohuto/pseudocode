/*
 * XREFs of ?reset@?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAXPEAU_WNF_CONTEXT@@@Z @ 0x180201578
 * Callers:
 *     ??1?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ @ 0x1801FD730 (--1-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801FE3FC (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1801FF238 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 * Callees:
 *     ?_Freenode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x18000D3A0 (-_Freenode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

void __fastcall wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::reset(
        _RTL_AVL_TABLE *a1,
        _RTL_BALANCED_LINKS *a2)
{
  _RTL_BALANCED_LINKS *Parent; // rax

  Parent = a1->BalancedRoot.Parent;
  a1->BalancedRoot.Parent = a2;
  if ( Parent )
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      a1,
      Parent);
}
