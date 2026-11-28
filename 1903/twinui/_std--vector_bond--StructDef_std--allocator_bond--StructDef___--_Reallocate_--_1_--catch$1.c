/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Reallocate_::_1_::catch$1 @ 0x1800DC93B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Reallocate_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 120));
  throw;
}
