/*
 * XREFs of ??0?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800EB55C
 * Callers:
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EB40C (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18017B928 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E195C (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18022FC50 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800EB590 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 */

_QWORD *__fastcall std::queue<unsigned __int64>::queue<unsigned __int64,std::deque<unsigned __int64>>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(a1);
  return a1;
}
