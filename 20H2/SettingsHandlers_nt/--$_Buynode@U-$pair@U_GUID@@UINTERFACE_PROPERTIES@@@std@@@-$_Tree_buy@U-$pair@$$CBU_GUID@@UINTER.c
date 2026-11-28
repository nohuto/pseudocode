/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@UINTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@UINTERFACE_PROPERTIES@@@1@@Z @ 0x1801F487C
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801F1108 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1801EFED4 (--4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x1801F4AFC (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@V-$allocator@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,INTERFACE_PROPERTIES>>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  _RTL_AVL_TABLE *v5; // rcx
  __int64 result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v3 = std::_Tree_buy<std::pair<_GUID const,INTERFACE_PROPERTIES>>::_Buynode0(a1);
  v4 = v3;
  v7 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  *(_OWORD *)(v3 + 32) = *a2;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(v3 + 72) = 0LL;
  *(_QWORD *)(v3 + 80) = 0LL;
  try
  {
    INTERFACE_PROPERTIES::operator=(v3 + 48, (__int64)(a2 + 1));
    result = v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v5, v7);
    throw;
  }
  return result;
}
