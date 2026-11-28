/*
 * XREFs of _std::_List_buy_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::allocator_Microsoft::Diagnostics::ITriggerInst_____ptr64___::_Buynode_Microsoft::Diagnostics::ITriggerInst_____ptr64__::_1_::catch$5 @ 0x1800D7719
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_buy_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::allocator_Microsoft::Diagnostics::ITriggerInst_____ptr64___::_Buynode_Microsoft::Diagnostics::ITriggerInst_____ptr64__::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x18uLL);
  throw;
}
