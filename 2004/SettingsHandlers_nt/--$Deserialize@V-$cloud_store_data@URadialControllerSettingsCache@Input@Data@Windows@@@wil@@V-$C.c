/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801AE7E0
 * Callers:
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801AC354 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800589F8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180058FE8 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180059984 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerSettingsCache@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@$0A@$1?s_appConfigurations_metadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerSettingsCache@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@$0A@$1?s_appConfigurations_metadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1801B2118 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$09Uoptional_field_mo.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>(
        volatile signed __int32 **this,
        __int64 a2)
{
  int v3; // edx
  __int64 result; // rax
  volatile signed __int32 *v5; // rbx
  __int16 v6; // [rsp+38h] [rbp-11h] BYREF
  __int64 v7; // [rsp+40h] [rbp-9h]
  bond::InputBuffer *v8; // [rsp+48h] [rbp-1h] BYREF
  char v9; // [rsp+50h] [rbp+7h]
  __int128 v10; // [rsp+60h] [rbp+17h]
  __int128 v11; // [rsp+70h] [rbp+27h]
  bond::InputBuffer *v12; // [rsp+80h] [rbp+37h]
  __int16 v13; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v14; // [rsp+B8h] [rbp+6Fh] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+77h] BYREF
  int v16; // [rsp+C8h] [rbp+7Fh] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = (bond::InputBuffer *)this;
  v13 = 0;
  v7 = a2;
  v8 = (bond::InputBuffer *)this;
  v9 = 0;
  if ( *((_WORD *)this + 20) == 2 )
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((__int64)this, &v16);
  v6 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v15, &v14);
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerSettingsCache,std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0,&private: static bond::Metadata const Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>>(
    (unsigned int)&v8,
    v3,
    (unsigned int)&v14,
    (unsigned int)&v15,
    (__int64)&v6);
  while ( 1 )
  {
    result = v15;
    if ( !v15 )
      break;
    if ( v15 != 1 )
      bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, v15);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v15, &v14);
  }
  v5 = this[1];
  if ( v5 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      result = (unsigned int)_InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
