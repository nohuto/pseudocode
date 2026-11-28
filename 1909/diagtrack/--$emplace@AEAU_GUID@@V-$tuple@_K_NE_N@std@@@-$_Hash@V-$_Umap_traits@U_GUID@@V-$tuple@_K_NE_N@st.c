/*
 * XREFs of ??$emplace@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x180108F64
 * Callers:
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18010CA48 (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 * Callees:
 *     ??$_Buynode@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@1@PEAU21@0AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x180105448 (--$_Buynode@AEAU_GUID@@V-$tuple@_K_NE_N@std@@@-$_List_buy@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@s.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@1@@Z @ 0x180106A14 (--$_Insert@AEAU-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$_List_unchecked_iterator@V-$_Li.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::emplace<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD **v4; // rax
  __int64 v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // rdx
  __int64 v10; // rax

  v4 = (_QWORD **)a1[1];
  v7 = (__int64)*v4;
  v8 = (_QWORD *)(*v4)[1];
  v9 = std::_List_buy<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::_Buynode<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
         (__int64)a1,
         *v4,
         v8,
         a3,
         a4);
  v10 = a1[2];
  if ( v10 == 0x555555555555554LL )
    std::_Xlength_error("list<T> too long");
  a1[2] = v10 + 1;
  *(_QWORD *)(v7 + 8) = v9;
  *v8 = v9;
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Insert<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>>>(
    a1,
    a2,
    (_QWORD *)(*(_QWORD *)a1[1] + 16LL),
    *(_QWORD ***)a1[1]);
  return a2;
}
