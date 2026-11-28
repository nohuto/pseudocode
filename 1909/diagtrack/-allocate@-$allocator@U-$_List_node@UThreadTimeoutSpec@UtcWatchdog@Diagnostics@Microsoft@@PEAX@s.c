/*
 * XREFs of ?allocate@?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@_K@Z @ 0x180037060
 * Callers:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18003520C (-_Buynode0@-$_List_alloc@U-$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FAA@@std@@YA_K_K@Z @ 0x18002F340 (--$_Get_size_of_n@$0FAA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>::allocate(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 size_of; // rax

  size_of = std::_Get_size_of_n<1280>(a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
