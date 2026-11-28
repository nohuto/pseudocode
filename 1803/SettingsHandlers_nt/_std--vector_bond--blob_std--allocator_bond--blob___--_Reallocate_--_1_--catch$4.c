/*
 * XREFs of _std::vector_bond::blob_std::allocator_bond::blob___::_Reallocate_::_1_::catch$4 @ 0x180109C14
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::blob_std::allocator_bond::blob___::_Reallocate_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 112));
  throw;
}
