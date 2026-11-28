/*
 * XREFs of ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1801FDDEC
 * Callers:
 *     _bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_void_::Deserialize_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x1801F5780 (_bond--value_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Data.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1801F7EA4 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$CompactBinaryReader@VInputBuffer@bond@@@bon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
