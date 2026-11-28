/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x1801F2A10
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@1@1@Z @ 0x1801F2A58 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_INTERFACE_PROPERTIES_std::less__GUID__std::allocator_std::pair__GUID_const__INTERFACE_PROPERTIES____0___::_Insert_nohint_std::pair__GUID_const__INTERFACE_PROPERTIES__&_std::_Tree_node_std::pair__GUID_const__INTERFACE_PROPERTIES__void_______::_1_::catch$2 @ 0x180257DA8 (_std--_Tree_std--_Tmap_traits__GUID_INTERFACE_PROPERTIES_std--less__GUID__std--allocator_std--pa.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        _QWORD *a2)
{
  void *v2; // rcx

  v2 = (void *)a2[8];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    a2[8] = 0LL;
  }
  a2[9] = 0LL;
  a2[10] = 0LL;
  operator delete(a2);
}
