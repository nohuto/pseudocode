/*
 * XREFs of ??$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YA?AV?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x1801B6464
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7098 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x1801BBD4C (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SentinelMonitor,enum Microsoft::Diagnostics::SentinelType::_enumerated,unsigned long>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  _DWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(0x78uLL);
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v7 + 4, *a2, *a3);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
