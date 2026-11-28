/*
 * XREFs of _std::vector_bond::blob_std::allocator_bond::blob___::_Reallocate_::_1_::catch$3 @ 0x18013B256
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::blob_std::allocator_bond::blob___::_Reallocate_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 112));
  throw;
}
