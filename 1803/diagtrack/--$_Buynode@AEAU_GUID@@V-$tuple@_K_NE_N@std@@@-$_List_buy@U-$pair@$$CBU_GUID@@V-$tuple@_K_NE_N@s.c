/*
 * XREFs of ??$_Buynode@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@1@PEAU21@0AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x1801410F0
 * Callers:
 *     ??$emplace@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x1801412F4 (--$emplace@AEAU_GUID@@V-$tuple@_K_NE_N@std@@@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@st.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800EF9B8 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::_Buynode<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4,
        _OWORD *a5)
{
  _QWORD *result; // rax

  result = std::_List_alloc<std::_List_base_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>::_Buynode0(
             a1,
             a2,
             a3);
  try
  {
    *((_OWORD *)result + 1) = *a4;
    *((_OWORD *)result + 2) = *a5;
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
