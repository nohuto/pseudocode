/*
 * XREFs of ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x18022343C
 * Callers:
 *     ??$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YA?AV?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180223B64 (--$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YA-A.c)
 * Callees:
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x180229824 (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180229A40 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022A334 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v4; // rsi
  int v5; // ebx
  unsigned int v6; // edi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  v4 = a1 + 16;
  v5 = *a2;
  v6 = *a3;
  Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(&v8, *a2);
  Microsoft::Diagnostics::EventMonitor::EventMonitor((Microsoft::Diagnostics::EventMonitor *)v4);
  *(_QWORD *)v4 = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  *(_DWORD *)(v4 + 80) = v5;
  *(_QWORD *)(v4 + 84) = 0LL;
  *(_QWORD *)(v4 + 92) = v6;
  Microsoft::Diagnostics::SentinelMonitor::Load((Microsoft::Diagnostics::SentinelMonitor *)v4);
  return a1;
}
