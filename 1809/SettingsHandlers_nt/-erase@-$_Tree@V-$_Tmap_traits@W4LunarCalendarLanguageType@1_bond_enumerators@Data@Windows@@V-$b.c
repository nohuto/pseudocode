/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180261420
 * Callers:
 *     ??1?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x180017B0C (--1-$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800288A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180260D60 (-_Erase@-$_Tree@V-$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1802614FC (-erase@-$_Tree@V-$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@_ea_1802614FC.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string,std::less<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::allocator<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>,0>>::erase(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r8
  _QWORD *i; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  v6 = a3;
  if ( a3 == *(_QWORD **)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType
    && a4 == (_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType )
  {
    std::_Tree<std::_Tmap_traits<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string,std::less<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::allocator<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>,0>>::_Erase(
      (__int64)&Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType,
      *(void ***)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType
                + 8));
    *(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType + 8) = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
    *(_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
    *(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType
              + 16) = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
    *((_QWORD *)&Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType
    + 1) = 0LL;
    *a2 = *(_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
  }
  else
  {
    while ( v6 != a4 )
    {
      v7 = v6;
      if ( !*((_BYTE *)v6 + 25) )
      {
        a1 = v6[2];
        if ( *(_BYTE *)(a1 + 25) )
        {
          for ( i = (_QWORD *)v6[1]; !*((_BYTE *)i + 25) && v6 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
            v6 = i;
        }
        else
        {
          i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)a1);
        }
        v6 = i;
      }
      std::_Tree<std::_Tmap_traits<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string,std::less<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::allocator<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>,0>>::erase(
        a1,
        &v10,
        v7);
    }
    *a2 = v6;
  }
  return a2;
}
