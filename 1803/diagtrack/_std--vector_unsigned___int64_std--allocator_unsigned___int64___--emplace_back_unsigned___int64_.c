/*
 * XREFs of _std::vector_unsigned___int64_std::allocator_unsigned___int64___::emplace_back_unsigned___int64_const_&___ptr64__::_1_::catch$67 @ 0x18010EF29
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@_K@?$_Default_allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@QEA_K@Z @ 0x1800234B4 (--$destroy@_K@-$_Default_allocator_traits@V-$allocator@_K@std@@@std@@SAXAEAV-$allocator@_K@1@QEA.c)
 */

void __fastcall __noreturn std::vector_unsigned___int64_std::allocator_unsigned___int64___::emplace_back_unsigned___int64_const_____ptr64__::_1_::catch_67(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 120);
  std::_Default_allocator_traits<std::allocator<unsigned __int64>>::destroy<unsigned __int64>();
  std::_Deallocate(v3, *(_QWORD *)(a2 + 112), 8uLL);
  throw;
}
