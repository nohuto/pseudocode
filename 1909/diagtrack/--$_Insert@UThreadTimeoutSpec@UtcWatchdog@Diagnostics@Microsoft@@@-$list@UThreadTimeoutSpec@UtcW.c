/*
 * XREFs of ??$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18002F3B0
 * Callers:
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x180038574 (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 * Callees:
 *     ??$_Buynode@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18002E7E8 (--$_Buynode@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$_List_buy@UThreadTimeoutSpe.c)
 *     ?_Incsize@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180036848 (-_Incsize@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeo.c)
 */

__int64 *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Insert<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  __int64 *result; // rax
  __int64 *v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v5 = *(__int64 **)(a2 + 8);
  v6 = std::_List_buy<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Buynode<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
         a1,
         a2,
         (__int64)v5,
         a3);
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Incsize(a1, 1LL);
  *(_QWORD *)(a2 + 8) = v6;
  result = v5;
  *v5 = v6;
  return result;
}
