/*
 * XREFs of _std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE___::emplace_back_enum__TDH_IN_TYPE_const_&___ptr64__::_1_::catch$67 @ 0x1801D5135
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE___::emplace_back_enum__TDH_IN_TYPE_const_____ptr64__::_1_::catch_67(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 112), *(_QWORD *)(a2 + 96), 4uLL);
  throw;
}
