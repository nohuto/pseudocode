/*
 * XREFs of ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@2@QEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@_K@Z @ 0x18002CE7C
 * Callers:
 *     _std::_List_buy_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec___::_Buynode_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec__::_1_::catch$6 @ 0x180024264 (_std--_List_buy_Microsoft--Diagnostics--UtcWatchdog--ThreadTimeoutSpec_std--allocator_Microsoft-.c)
 *     ??$_Freenode0@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180024C04 (--$_Freenode0@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@P.c)
 *     _std::_List_alloc_std::_List_base_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_____::_Buynode0_::_1_::catch$10 @ 0x18002ACE8 (_std--_List_alloc_std--_List_base_types_Microsoft--Diagnostics--UtcWatchdog--ThreadTimeoutSpec_s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 1280 * a3);
}
