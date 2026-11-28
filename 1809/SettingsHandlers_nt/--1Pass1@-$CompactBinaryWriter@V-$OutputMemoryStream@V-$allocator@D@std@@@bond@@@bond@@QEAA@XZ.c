/*
 * XREFs of ??1Pass1@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA@XZ @ 0x180114CE4
 * Callers:
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::LunarCalendar____::_1_::dtor$1 @ 0x1800446B3 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1800446B3.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$1 @ 0x180061AF6 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_180061AF6.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x180061C41 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_180061C41.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActionTriggers__::_1_::dtor$1 @ 0x1801F6702 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F6702.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActions__::_1_::dtor$1 @ 0x1801F6822 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F6822.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActionsCache__::_1_::dtor$1 @ 0x1801F6942 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F6942.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerTool__::_1_::dtor$1 @ 0x1801F6A62 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F6A62.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Pass1::~Pass1(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_QWORD *)(*a1 + 8) = 0LL;
  return result;
}
