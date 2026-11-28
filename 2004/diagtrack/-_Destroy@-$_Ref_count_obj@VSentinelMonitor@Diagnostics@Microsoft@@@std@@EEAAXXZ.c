/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802654D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x18013B180 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B2D4 (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::EventMonitor *v1; // rbx

  v1 = (Microsoft::Diagnostics::EventMonitor *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::Save((Microsoft::Diagnostics::SentinelMonitor *)(a1 + 16));
  Microsoft::Diagnostics::EventMonitor::~EventMonitor(v1);
}
