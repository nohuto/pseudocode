/*
 * XREFs of ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801B3A60
 * Callers:
 *     _bond::Skip_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180254B33 (_bond--Skip_Windows--Data--Input--RadialControllerTool_bond--CompactBinaryReader_bo_ea_180254B33.c)
 *     _bond::DeserializeElements_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$1 @ 0x180254B98 (_bond--DeserializeElements_std--vector_Windows--Data--Input--RadialControllerTool_s_ea_180254B98.c)
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1801B3FF0 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerTool@Input@D.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  if ( *(_BYTE *)(a1 + 40) )
    result = bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>>(*(_QWORD *)(a1 + 32));
  v3 = *(volatile signed __int32 **)(a1 + 24);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return result;
}
