/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Reallocate_::_1_::catch$0 @ 0x18015CD57
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 72));
  throw;
}
