/*
 * XREFs of ??1?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180032734
 * Callers:
 *     ??1?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003277C (--1-$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeout.c)
 * Callees:
 *     ?_Freeheadnode@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x1800366C4 (-_Freeheadnode@-$_List_alloc@U-$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Micr.c)
 */

__int64 __fastcall std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>::~_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>(
        _QWORD *a1)
{
  return std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>::_Freeheadnode(
           a1,
           *a1);
}
