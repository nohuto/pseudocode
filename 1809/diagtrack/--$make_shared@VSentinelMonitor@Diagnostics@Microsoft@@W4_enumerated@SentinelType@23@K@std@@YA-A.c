/*
 * XREFs of ??$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YA?AV?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180211514
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212054 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180211234 (--$-0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@-$_Ref_count_obj@VSentinelMonitor@Diagn.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SentinelMonitor,enum Microsoft::Diagnostics::SentinelType::_enumerated,unsigned long>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v6; // rax
  void *v8; // [rsp+40h] [rbp+8h]

  v8 = operator new(0x78uLL);
  v6 = std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>(
         (__int64)v8,
         a2,
         a3);
  *a1 = v6 + 16;
  a1[1] = v6;
  return a1;
}
