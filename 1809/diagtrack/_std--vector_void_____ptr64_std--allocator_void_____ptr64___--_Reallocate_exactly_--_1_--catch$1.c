/*
 * XREFs of _std::vector_void_____ptr64_std::allocator_void_____ptr64___::_Reallocate_exactly_::_1_::catch$13 @ 0x18011C7CE
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_void_____ptr64_std::allocator_void_____ptr64___::_Reallocate_exactly_::_1_::catch_13(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 72), (const struct std::nothrow_t *)0x60);
  throw;
}
