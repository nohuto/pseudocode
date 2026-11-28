/*
 * XREFs of ??$_Freenode0@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180024C04
 * Callers:
 *     ?_Freeheadnode@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x18002C084 (-_Freeheadnode@-$_List_alloc@U-$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Micr.c)
 *     ?_Freenode@?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x18002C154 (-_Freenode@-$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThrea.c)
 * Callees:
 *     ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@2@QEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@_K@Z @ 0x18002CE7C (-deallocate@-$_Default_allocator_traits@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdo.c)
 */

__int64 __fastcall std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>::_Freenode0<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  v4 = -2LL;
  v5 = a2;
  v6 = a2 + 8;
  return std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::deallocate(
           v3,
           a2,
           1LL);
}
