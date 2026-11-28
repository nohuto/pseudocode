/*
 * XREFs of ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180054B54
 * Callers:
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180054780 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@PEAX@2@PEAU32@@Z @ 0x1800FF1E8 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 */

__int64 *__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator--(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v9; // rax

  v1 = *a1;
  v2 = a1;
  if ( *(_BYTE *)(*a1 + 25) )
  {
    *a1 = *(_QWORD *)(v1 + 16);
  }
  else if ( *(_BYTE *)(*(_QWORD *)v1 + 25LL) )
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( !*(_BYTE *)(v3 + 25) )
    {
      v4 = v1;
      v5 = v1;
      do
      {
        v6 = v3;
        v7 = v3;
        v1 = v5;
        if ( v4 != *(_QWORD *)v3 )
          break;
        *v2 = v3;
        v4 = v3;
        v3 = *(_QWORD *)(v3 + 8);
        v5 = v7;
        v1 = v6;
      }
      while ( !*(_BYTE *)(v3 + 25) );
    }
    if ( !*(_BYTE *)(v1 + 25) )
      *v2 = v3;
  }
  else
  {
    v9 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>>::_Max(
           *(_QWORD *)v1,
           a1);
    *v2 = v9;
  }
  return v2;
}
