/*
 * XREFs of ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E64A0
 * Callers:
 *     ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800E65D4 (-_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ??$_Insert_nohint@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Nil@1@@Z @ 0x1800E8448 (--$_Insert_nohint@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        __int64 a2,
        int a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // ecx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  const char *v10; // r9
  const wchar_t *v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-28h]
  _BYTE v14[32]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  if ( !*((_QWORD *)this + 32) )
  {
    v12 = L"zh-CN";
    v13 = 2;
    v4 = (_DWORD)this + 248;
    v5 = (_DWORD)this + 248;
    try
    {
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
        v5,
        (unsigned int)v14,
        a3,
        (unsigned int)&v12,
        byte_1803A2F13);
      v12 = L"zh-SG";
      v13 = 2;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
        v4,
        (unsigned int)v14,
        v6,
        (unsigned int)&v12,
        byte_1803A2F13);
      v12 = L"zh-TW";
      v13 = 3;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
        v4,
        (unsigned int)v14,
        v7,
        (unsigned int)&v12,
        byte_1803A2F13);
      v12 = L"zh-HK";
      v13 = 3;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
        v4,
        (unsigned int)v14,
        v8,
        (unsigned int)&v12,
        byte_1803A2F13);
      v12 = L"zh-MO";
      v13 = 3;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Nil>(
        v4,
        (unsigned int)v14,
        v9,
        (unsigned int)&v12,
        byte_1803A2F13);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1C6,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
                             v10);
    }
  }
  return v3;
}
