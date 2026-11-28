/*
 * XREFs of ?clear@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800372EC
 * Callers:
 *     ?_Tidy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180036F9C (-_Tidy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x180036794 (-_Freenode@-$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThrea.c)
 */

_QWORD **__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::clear(__int64 a1)
{
  _QWORD **result; // rax
  _QWORD *v2; // [rsp+20h] [rbp-C8h]
  _QWORD *v3; // [rsp+D0h] [rbp-18h]

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  while ( 1 )
  {
    result = *(_QWORD ***)a1;
    if ( v2 == *(_QWORD **)a1 )
      break;
    v3 = (_QWORD *)*v2;
    std::_List_buy<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Freenode(a1, (__int64)v2);
    v2 = v3;
  }
  return result;
}
