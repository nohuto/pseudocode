/*
 * XREFs of ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F1B4
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18001D070 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18001F0B0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rdi
  Microsoft::Diagnostics::EventRateMonitor *v2; // rbx

  v1 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v2 = this;
  do
  {
    *(_QWORD *)v2 = 0LL;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)v2 + 1);
    v2 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v2 + 24);
  }
  while ( v2 != v1 );
}
