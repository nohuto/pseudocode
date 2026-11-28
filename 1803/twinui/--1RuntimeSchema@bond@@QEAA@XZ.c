/*
 * XREFs of ??1RuntimeSchema@bond@@QEAA@XZ @ 0x1802009C4
 * Callers:
 *     _bond::DeserializeContainer_std::vector_int_std::allocator_int____bond::value_int_bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1801F9F8A (_bond--DeserializeContainer_std--vector_int_std--allocator_int____bond--value_int_bond--CompactB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
