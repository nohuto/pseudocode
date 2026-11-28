/*
 * XREFs of ??@b05364fb9b6da044bf231ea2dd089e50@ @ 0x180033798
 * Callers:
 *     ??@602f8e6c9965fc74e75ef15663381f7f@ @ 0x180033680 (--@602f8e6c9965fc74e75ef15663381f7f@.c)
 * Callees:
 *     ??$Parse@UScheduleTime@BlueLightReduction@Data@Windows@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@6@USchema@1234@@detail@bond@@YA_NAEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@ScheduleTime@BlueLightReduction@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18002E960 (--$Parse@UScheduleTime@BlueLightReduction@Data@Windows@@V-$To@UScheduleTime@BlueLightReduction@D.c)
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@$0GI@$1?s_appTools_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@$0GI@$1?s_appTools_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x18002FF98 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UR.c)
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800330F4 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800D6A74 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___b05364fb9b6da044bf231ea2dd089e50_(
        bond::InputBuffer **a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        __int64 a5)
{
  unsigned __int16 v8; // ax
  bond::InputBuffer *v9; // rdx
  __int16 v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h]
  _OWORD v13[2]; // [rsp+48h] [rbp-40h] BYREF
  bond::InputBuffer *v14; // [rsp+68h] [rbp-20h]
  __int16 v15; // [rsp+70h] [rbp-18h]

  v8 = *a3;
  do
  {
    if ( v8 == 20 )
    {
      if ( *a4 == 10 )
      {
        v9 = *a1;
        memset(v13, 0, sizeof(v13));
        v14 = v9;
        v15 = 0;
        v12 = *(_QWORD *)(a5 + 8) + 2LL;
        bond::detail::Parse<Windows::Data::BlueLightReduction::ScheduleTime,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::BlueLightReduction::ScheduleTime::Schema>(
          &v11,
          v9,
          (__int64)a3);
        bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>((bond::InputBuffer **)v13);
        goto LABEL_8;
      }
    }
    else if ( v8 > 0x14u )
    {
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,4,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata>,boost::mpl::l_item<boost::mpl::long_<5>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,short,6,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata>,boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,8,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_sunsetTime_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<60,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,10,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_sunriseTime_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,12,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<80,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,13,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata>,boost::mpl::l_end>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    }
    if ( *a4 <= 1 )
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,4,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata>,boost::mpl::l_item<boost::mpl::long_<5>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,short,6,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata>,boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,8,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_sunsetTime_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<60,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,10,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_sunriseTime_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,12,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<80,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,13,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata>,boost::mpl::l_end>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerSettings,std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,104,&private: static bond::Metadata const Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>>(a1);
LABEL_8:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
    v8 = *a3;
  }
  while ( *a3 <= 0x14u && *a4 > 1 );
  return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,4,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata>,boost::mpl::l_item<boost::mpl::long_<5>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,short,6,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata>,boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,8,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_sunsetTime_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<60,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,Windows::Data::BlueLightReduction::ScheduleTime,10,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_sunriseTime_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,12,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<80,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,13,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata>,boost::mpl::l_end>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
