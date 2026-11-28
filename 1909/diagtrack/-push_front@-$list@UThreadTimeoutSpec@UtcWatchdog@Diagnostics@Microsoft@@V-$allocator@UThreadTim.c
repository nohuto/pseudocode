/*
 * XREFs of ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x180038574
 * Callers:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC6E4 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002B90 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18002F3B0 (--$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$list@UThreadTimeoutSpec@UtcW.c)
 */

__int64 *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::push_front(
        __int64 **a1,
        const void *a2,
        const unsigned __int64 *a3)
{
  __int64 v4[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  const void *v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v4[1] = (__int64)a1;
  v4[2] = (__int64)a1;
  v4[3] = (__int64)a1;
  v5 = **a1;
  v4[0] = v5;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v4, 0LL, a3);
  v7 = v4[0];
  v6 = a2;
  return std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Insert<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
           (__int64)a1,
           v4[0],
           a2);
}
