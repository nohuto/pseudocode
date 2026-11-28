/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Reallocate_::_1_::catch$4 @ 0x1800770F3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Reallocate_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 120));
  throw;
}
