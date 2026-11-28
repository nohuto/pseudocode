/*
 * XREFs of ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x18028E598
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18028861C (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond--C.c)
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Umove_char____::_1_::dtor$0 @ 0x18028C7A5 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Umove_char___.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x18028D929 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x18028D935 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::~CompactBinaryReader<bond::InputBuffer>(
        bond::InputBuffer *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->m_blob.m_buffer.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
