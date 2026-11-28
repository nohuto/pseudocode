/*
 * XREFs of ??1RuntimeSchema@bond@@QEAA@XZ @ 0x18028F010
 * Callers:
 *     _bond::DeserializeContainer_std::vector_int_std::allocator_int____bond::value_int_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802887C2 (_bond--DeserializeContainer_std--vector_int_std--allocator_int____bond--value_int_bond--CompactB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->instance.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
