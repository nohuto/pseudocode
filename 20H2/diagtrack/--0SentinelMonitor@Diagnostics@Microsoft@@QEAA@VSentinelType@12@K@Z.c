/*
 * XREFs of ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x18011D5B8
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D094 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800D68E0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x18011D630 (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011D688 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(__int64 a1, __int64 a2, int a3)
{
  int v4; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(&v7, a2);
  Microsoft::Diagnostics::EventMonitor::EventMonitor((Microsoft::Diagnostics::EventMonitor *)a1);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  *(_DWORD *)(a1 + 80) = v4;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 92) = a3;
  *(_DWORD *)(a1 + 96) = 0;
  Microsoft::Diagnostics::SentinelMonitor::Load((Microsoft::Diagnostics::SentinelMonitor *)a1);
  return a1;
}
