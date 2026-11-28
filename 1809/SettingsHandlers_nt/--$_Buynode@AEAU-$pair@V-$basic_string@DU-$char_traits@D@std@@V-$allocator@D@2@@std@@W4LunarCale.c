/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@1@@Z @ 0x180009460
 * Callers:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@XZ @ 0x180007210 (--$-BV-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCalendarLanguag.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@2@XZ @ 0x180009400 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000C070 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800B4F9C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x1800B5044 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Buynode<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType> &>(
        __int64 a1,
        const void **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _RTL_AVL_TABLE *v5; // rbx
  size_t v6; // r14
  _QWORD *v7; // rcx
  _RTL_AVL_TABLE *Parent; // rcx
  const void *v9; // rdx
  unsigned __int64 v10; // rax
  _RTL_AVL_TABLE *v11; // rax
  void *v13; // [rsp+40h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Buynode0();
  try
  {
    v4 = v3;
    v13 = v3;
    *((_WORD *)v3 + 12) = 0;
    v5 = (_RTL_AVL_TABLE *)(v3 + 4);
    v3[7] = 15LL;
    v3[6] = 0LL;
    *((_BYTE *)v3 + 32) = 0;
    v6 = (size_t)a2[2];
    v7 = v3 + 4;
    if ( v3 + 4 == a2 )
    {
      std::string::erase(v7, v6);
      std::string::erase(v5, 0LL, 0LL);
    }
    else if ( (unsigned __int8)std::string::_Grow(v7, v6, 0LL) )
    {
      if ( (unsigned __int64)a2[3] < 0x10 )
        v9 = a2;
      else
        v9 = *a2;
      v10 = *(_QWORD *)&v5->BalancedRoot.Balance;
      if ( v10 < 0x10 )
        Parent = v5;
      else
        Parent = (_RTL_AVL_TABLE *)v5->BalancedRoot.Parent;
      if ( v6 )
      {
        memcpy_0(Parent, v9, v6);
        v10 = *(_QWORD *)&v5->BalancedRoot.Balance;
      }
      v5->BalancedRoot.RightChild = (_RTL_BALANCED_LINKS *)v6;
      if ( v10 < 0x10 )
        v11 = v5;
      else
        v11 = (_RTL_AVL_TABLE *)v5->BalancedRoot.Parent;
      *((_BYTE *)&v11->BalancedRoot.Parent + v6) = 0;
    }
    LODWORD(v5->OrderedPointer) = *((_DWORD *)a2 + 8);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      Parent,
      v13);
    throw;
  }
  return v4;
}
