/*
 * XREFs of ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180052A18 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??1?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005382C (--1-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180053A4C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180053FFC (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     _lambda_dd3e10ad22d1f8561eee7b1eebb1c790_::operator() @ 0x1800962AC (_lambda_dd3e10ad22d1f8561eee7b1eebb1c790_--operator().c)
 *     ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801DE9E0 (-InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1801DEF60 (-UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF504 (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E058C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801E0D80 (-InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV-$basic_string_view@_WU-$.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1064 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1630 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180228E84 (--1-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimov.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229A5C (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x180229D04 (-_Change_array@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_de.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x180229DEC (-_Destroy@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, __int64))
{
  if ( a2 )
    (**a2)(a2, 1LL);
}
