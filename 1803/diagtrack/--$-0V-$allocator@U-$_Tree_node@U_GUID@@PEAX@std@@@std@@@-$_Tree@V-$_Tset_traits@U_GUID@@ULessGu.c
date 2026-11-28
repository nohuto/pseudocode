/*
 * XREFs of ??$?0V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1801C5130
 * Callers:
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801C531C (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801C4CF8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1801C5260 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
        char **a1,
        _QWORD *a2)
{
  char *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // r8
  __int64 v9; // rax
  __int64 i; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *a1 = v4;
  try
  {
    LOBYTE(v5) = (_BYTE)a1;
    *((_QWORD *)v4 + 1) = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_tag>(
                            a1,
                            *(_QWORD *)(*a2 + 8LL),
                            v4,
                            v5,
                            -2LL);
    a1[1] = (char *)a2[1];
    v6 = *((_QWORD *)*a1 + 1);
    if ( *(_BYTE *)(v6 + 25) )
    {
      *(_QWORD *)*a1 = *a1;
      *((_QWORD *)*a1 + 2) = *a1;
    }
    else
    {
      v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min((_QWORD *)v6);
      *v8 = v7;
      v9 = *((_QWORD *)*a1 + 1);
      for ( i = *(_QWORD *)(v9 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
        v9 = i;
      *((_QWORD *)*a1 + 2) = v9;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy((_QWORD **)a1);
    throw;
  }
  return a1;
}
