/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@1@@Z @ 0x18000E290
 * Callers:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@XZ @ 0x1800097F0 (--$-BV-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCalendarLanguag.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000D3D0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@2@XZ @ 0x18000E230 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_18000E230.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800AB930 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x1800AB9D0 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Tree_buy<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Buynode<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType> &>(
        __int64 a1,
        const void **a2)
{
  void **v3; // rax
  __int64 v4; // r8
  void **v5; // rsi
  void **v6; // rbx
  size_t v7; // r14
  void **v8; // rcx
  void *v9; // rcx
  const void *v10; // rdx
  unsigned __int64 v11; // rax
  _BYTE *v12; // rax
  void **v14; // [rsp+50h] [rbp+8h]

  v3 = (void **)std::_Tree_buy<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Buynode0();
  v5 = v3;
  v14 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v6 = v3 + 4;
    v3[7] = (void *)15;
    v3[6] = 0LL;
    *((_BYTE *)v3 + 32) = 0;
    v7 = (size_t)a2[2];
    v8 = v3 + 4;
    if ( v3 + 4 == (void **)a2 )
    {
      std::string::erase(v8, v7, v4);
      std::string::erase(v6, 0LL, 0LL);
    }
    else if ( std::string::_Grow(v8, v7, 0) )
    {
      if ( (unsigned __int64)a2[3] < 0x10 )
        v10 = a2;
      else
        v10 = *a2;
      v11 = (unsigned __int64)v6[3];
      if ( v11 < 0x10 )
        v9 = v6;
      else
        v9 = *v6;
      if ( v7 )
      {
        memcpy_0(v9, v10, v7);
        v11 = (unsigned __int64)v6[3];
      }
      v6[2] = (void *)v7;
      if ( v11 < 0x10 )
        v12 = v6;
      else
        v12 = *v6;
      v12[v7] = 0;
    }
    *((_DWORD *)v6 + 8) = *((_DWORD *)a2 + 8);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      (__int64)v9,
      v14);
    throw;
  }
  return v5;
}
