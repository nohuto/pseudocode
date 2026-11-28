/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x180136DEC
 * Callers:
 *     ??$Parse@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@LunarCalendar@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@LunarCalendar@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18005DA74 (--$Parse@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$To@V-$cloud_store_data@ULunar.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D45C8 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800D6A74 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800D6F54 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x180136EDC (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULu.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        unsigned __int8 *a3,
        int *a4,
        __int64 a5)
{
  __int64 v8; // rdx
  __int64 result; // rax

  v8 = *(unsigned __int16 *)a3;
  LODWORD(result) = *a4;
  do
  {
    if ( (_WORD)v8 )
      break;
    if ( (_DWORD)result == 16 )
    {
      bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(*a1, *(_DWORD **)(a5 + 8));
    }
    else
    {
      if ( (unsigned int)result <= 1 )
        break;
      bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
        a1,
        v8,
        (unsigned __int16)v8,
        (unsigned int)result,
        a5);
    }
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
    v8 = *(unsigned __int16 *)a3;
    if ( (_WORD)v8 )
      break;
    result = (unsigned int)*a4;
    if ( !(_DWORD)result )
      return result;
  }
  while ( (_DWORD)result != 1 );
  while ( 1 )
  {
    result = (unsigned int)*a4;
    if ( (unsigned int)result <= 1 )
      break;
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1, result);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
  }
  return result;
}
