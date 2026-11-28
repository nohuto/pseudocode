/*
 * XREFs of ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180069694
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800693A4 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18006963C (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ?pop_back@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011EA68 (-pop_back@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$de.c)
 *     ??4?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180130A44 (--4-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$default_delete@VEt.c)
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180138808 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016B844 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180229D10 (-_Destroy@-$_Ref_count_resource@PEAVETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWCon.c)
 *     ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18023CC50 (-UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023D0FC (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023DD6C (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023E18C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023E7F0 (-InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV-$basic_string_view@_WU-$.c)
 *     ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023E990 (-StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023EA38 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
