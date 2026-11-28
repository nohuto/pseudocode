/*
 * XREFs of ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1800D1A60
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x18002CFF4 (--$Deserialize@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wi.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18002D05B (_bond--Deserialize_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSt.c)
 *     ??$Deserialize@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x18002D07C (--$Deserialize@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V-$CompactBi.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18002D0E3 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings__bond--Comp.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180030508 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor$5 @ 0x18003074E (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--BlueLightReductionS_ea_18003074E.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor$6 @ 0x18003075A (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--BlueLightReductionS_ea_18003075A.c)
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800307AC (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$5 @ 0x1800309EB (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$6 @ 0x1800309F7 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$6.c)
 *     ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x18005D3D8 (--$Deserialize@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$CompactBinaryReader@VIn.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18005D43F (_bond--Deserialize_wil--cloud_store_data_Windows--Data--LunarCalendar__bond--CompactBinaryReader.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005E330 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$5 @ 0x18005E566 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$6 @ 0x18005E572 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$6.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x18005F2C4 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0 @ 0x18005F33A (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$0.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18007780C (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180077873 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond--C.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180077894 (--$Deserialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$C.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1800778FB (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache__bo.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180079AAC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x180079CCF (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x180079CDB (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$6.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180079D30 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x180079F4A (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6 @ 0x180079F56 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$6.c)
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Umove_char____::_1_::dtor$0 @ 0x1800D0FF5 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Umove_char___.c)
 *     _std::_Uninit_move_bond::blob___bond::blob___std::allocator_bond::blob__bond::blob__::_1_::catch$0 @ 0x18013673E (_std--_Uninit_move_bond--blob___bond--blob___std--allocator_bond--blob__bond--blob__--_1_--catch.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$1 @ 0x180136893 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$1.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$2 @ 0x18013689F (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$2.c)
 *     _bond::merge_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_bond::blob______std::allocator_char____::_1_::dtor$0 @ 0x180136A8C (_bond--merge_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_bond--blob______std.c)
 *     _bond::merge_std::allocator_char____::_1_::dtor$0 @ 0x180136BD1 (_bond--merge_std--allocator_char____--_1_--dtor$0.c)
 *     ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1801376F0 (--_EBufferOverBlob@details@wil@@UEAAPEAXI@Z.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$0 @ 0x180137F69 (_bond--OutputMemoryStream_std--allocator_char___--GetBuffer_--_1_--dtor$0.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$1 @ 0x180137F75 (_bond--OutputMemoryStream_std--allocator_char___--GetBuffer_--_1_--dtor$1.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$2 @ 0x180137F81 (_bond--OutputMemoryStream_std--allocator_char___--GetBuffer_--_1_--dtor$2.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::Write_::_1_::dtor$0 @ 0x1801393F7 (_bond--OutputMemoryStream_std--allocator_char___--Write_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::shared_ptr<char>::~shared_ptr<char>(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    }
  }
  return result;
}
