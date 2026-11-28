/*
 * XREFs of _std::vector__PDH_RAW_COUNTER_ITEM_W_std::allocator__PDH_RAW_COUNTER_ITEM_W___::_Reallocate_::_1_::catch$0 @ 0x180258046
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector__PDH_RAW_COUNTER_ITEM_W_std::allocator__PDH_RAW_COUNTER_ITEM_W___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
