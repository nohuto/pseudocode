/*
 * XREFs of ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x180200138
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1801F9DF4 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond--C.c)
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Umove_char_____ptr64__::_1_::dtor$0 @ 0x1801FE151 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Umove_char___.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x1801FF31D (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x1801FF329 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::~CompactBinaryReader<bond::InputBuffer>(__int64 a1)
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
