/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x1801FD0DC
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801FE3FC (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x1801FD620 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x1801FE9F4 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V-$allocator@U-$pair@$$.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  _RTL_AVL_TABLE *v5; // rcx
  __int64 result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v3 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode0(a1);
  v4 = v3;
  v7 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  *(_OWORD *)(v3 + 32) = *a2;
  try
  {
    _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
      (_INTERFACE_PROPERTIES *)(v3 + 48),
      (const struct _INTERFACE_PROPERTIES *)(a2 + 1));
    result = v4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v5, v7);
    throw;
  }
  return result;
}
