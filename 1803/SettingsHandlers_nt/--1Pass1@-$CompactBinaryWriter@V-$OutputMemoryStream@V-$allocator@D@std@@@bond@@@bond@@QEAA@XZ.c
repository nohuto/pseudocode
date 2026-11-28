/*
 * XREFs of ??1Pass1@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA@XZ @ 0x1801058D0
 * Callers:
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::LunarCalendar____::_1_::dtor$1 @ 0x18003C78F (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_18003C78F.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$1 @ 0x180061EF2 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_180061EF2.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x180062039 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_180062039.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActionTriggers__::_1_::dtor$1 @ 0x1801F5EDE (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F5EDE.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActions__::_1_::dtor$1 @ 0x1801F5FFA (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F5FFA.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActionsCache__::_1_::dtor$1 @ 0x1801F6116 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F6116.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerTool__::_1_::dtor$1 @ 0x1801F6232 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801F6232.c)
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
