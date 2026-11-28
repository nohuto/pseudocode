/*
 * XREFs of _std::vector__PROCESSOR_POWER_INFORMATION_std::allocator__PROCESSOR_POWER_INFORMATION___::_Reallocate_::_1_::catch$0 @ 0x180256F2C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector__PROCESSOR_POWER_INFORMATION_std::allocator__PROCESSOR_POWER_INFORMATION___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
