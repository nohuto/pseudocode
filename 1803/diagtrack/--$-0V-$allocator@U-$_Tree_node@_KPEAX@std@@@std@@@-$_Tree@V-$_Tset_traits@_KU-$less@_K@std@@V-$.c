/*
 * XREFs of ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x18014855C
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180149EFC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@_KPEAX@2@XZ @ 0x180140C0C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18014866C (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801C4CF8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
        char **a1,
        _QWORD *a2)
{
  char *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r9
  char *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // r8
  __int64 v12; // rax
  __int64 i; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_comp_alloc<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Buyheadnode();
  *a1 = v4;
  try
  {
    LOBYTE(v5) = (_BYTE)a1;
    *((_QWORD *)v4 + 1) = std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Copy_tag>(
                            a1,
                            *(_QWORD *)(*a2 + 8LL),
                            v4,
                            v5,
                            -2LL);
    a1[1] = (char *)a2[1];
    v8 = *a1;
    v9 = *((_QWORD *)*a1 + 1);
    if ( *(_BYTE *)(v9 + 25) )
    {
      *(_QWORD *)v8 = v8;
      *((_QWORD *)*a1 + 2) = *a1;
    }
    else
    {
      v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min(
              v9,
              v6,
              v8,
              v7);
      *v11 = v10;
      v12 = *((_QWORD *)*a1 + 1);
      for ( i = *(_QWORD *)(v12 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
        v12 = i;
      *((_QWORD *)*a1 + 2) = v12;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tidy((_QWORD **)a1);
    throw;
  }
  return a1;
}
