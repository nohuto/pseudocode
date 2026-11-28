/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x1801517AC
 * Callers:
 *     _dynamic_initializer_for__g_serviceControlHandlerMutex__ @ 0x18000FE30 (_dynamic_initializer_for__g_serviceControlHandlerMutex__.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18016ADC0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A5DB0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF9FC (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

std::timed_mutex *__fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  _Mtx_init_in_situ(this, 2);
  _Cnd_init_in_situ((std::timed_mutex *)((char *)this + 80));
  *((_DWORD *)this + 38) = 0;
  return this;
}
