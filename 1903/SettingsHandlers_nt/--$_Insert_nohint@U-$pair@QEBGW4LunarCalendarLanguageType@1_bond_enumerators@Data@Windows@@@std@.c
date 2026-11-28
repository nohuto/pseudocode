/*
 * XREFs of ??$_Insert_nohint@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Nil@1@@Z @ 0x180136570
 * Callers:
 *     ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180139F74 (-_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataMo.c)
 * Callees:
 *     ??$_Insert_at@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Nil@1@@Z @ 0x1801363E0 (--$_Insert_at@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_N.c)
 *     ??RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z @ 0x1801375F8 (--RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v7; // rsi
  __int64 *v8; // rbx
  char v9; // r15
  char v10; // al
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 i; // rax
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v7 = *a1;
  v8 = *(__int64 **)(*a1 + 8);
  v9 = 1;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v7 = (__int64)v8;
    v10 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(a1, a4, v8 + 4);
    v9 = v10;
    if ( v10 )
      v8 = (__int64 *)*v8;
    else
      v8 = (__int64 *)v8[2];
  }
  try
  {
    v11 = v7;
    if ( v9 )
    {
      if ( v7 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_at<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
                           a1,
                           &v15,
                           1,
                           (__int64 *)v7,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v7 + 25) )
      {
        v11 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        v13 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
        {
          for ( i = *(_QWORD *)(v7 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v11 = i;
          if ( !*(_BYTE *)(v11 + 25) )
            v11 = i;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = *(_QWORD *)(v13 + 16);
          }
          while ( !*(_BYTE *)(v13 + 25) );
        }
      }
    }
    if ( (unsigned __int8)SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(
                            a1,
                            v11 + 32,
                            a4) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_at<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
                         a1,
                         &v15,
                         v9,
                         (__int64 *)v7,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
