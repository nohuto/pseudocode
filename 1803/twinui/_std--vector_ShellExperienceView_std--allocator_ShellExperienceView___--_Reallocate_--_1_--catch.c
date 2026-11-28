/*
 * XREFs of _std::vector_ShellExperienceView_std::allocator_ShellExperienceView___::_Reallocate_::_1_::catch$1 @ 0x18007782A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ShellExperienceView_std::allocator_ShellExperienceView___::_Reallocate_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
