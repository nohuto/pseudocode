/*
 * XREFs of ??0?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180027D4C
 * Callers:
 *     ??0?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180027DBC (--0-$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeout.c)
 * Callees:
 *     ?_Buyheadnode@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@XZ @ 0x18002A874 (-_Buyheadnode@-$_List_alloc@U-$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Micro.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>::_Buyheadnode(a1);
  return a1;
}
