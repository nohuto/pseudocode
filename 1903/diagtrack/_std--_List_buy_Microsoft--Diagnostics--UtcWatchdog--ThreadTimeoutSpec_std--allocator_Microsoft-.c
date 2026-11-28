/*
 * XREFs of _std::_List_buy_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec___::_Buynode_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec__::_1_::catch$6 @ 0x180024264
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@2@QEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@_K@Z @ 0x18002CE7C (-deallocate@-$_Default_allocator_traits@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdo.c)
 */

void __fastcall __noreturn std::_List_buy_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec___::_Buynode_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec__::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::deallocate(
    *(_QWORD *)(a2 + 80),
    *(_QWORD *)(a2 + 32),
    1LL);
  throw;
}
