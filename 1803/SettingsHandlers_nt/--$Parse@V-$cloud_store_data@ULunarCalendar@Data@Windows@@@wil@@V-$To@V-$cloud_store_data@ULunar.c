/*
 * XREFs of ??$Parse@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@LunarCalendar@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@LunarCalendar@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18003C79C
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x18003C5E0 (--$Deserialize@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$CompactBinaryReader@VIn.c)
 * Callees:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x180103648 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0A@Uoptional_field_m.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180107A18 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180107A98 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18010809C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

char bond::detail::Parse<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::LunarCalendar::Schema>(
        _WORD *a1,
        bond::InputBuffer *a2,
        __int64 a3,
        ...)
{
  char v3; // di
  bond::InputBuffer *v4; // rsi
  int v6; // edx
  bond::InputBuffer *v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v12; // [rsp+80h] [rbp+28h] BYREF
  va_list va1; // [rsp+80h] [rbp+28h]
  va_list va2; // [rsp+88h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v3 = v12;
  v4 = a2;
  v8 = a2;
  LOBYTE(a2) = v12;
  v9 = v12;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(v4, a2);
  *a1 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v4);
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
    (unsigned int)&v8,
    v6,
    (unsigned int)va1,
    (unsigned int)va,
    (__int64)a1);
  if ( !v3 )
  {
    while ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(v4);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v4);
    }
  }
  return 0;
}
