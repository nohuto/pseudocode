/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x180004BB0
 * Callers:
 *     _dynamic_initializer_for__g_serviceControlHandlerMutex__ @ 0x180001A60 (_dynamic_initializer_for__g_serviceControlHandlerMutex__.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18006B0AC (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C6F90 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD878 (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

std::timed_mutex *__fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  std::timed_mutex *result; // rax

  _Mtx_init_in_situ(this, 2);
  _Cnd_init_in_situ((std::timed_mutex *)((char *)this + 80));
  result = this;
  *((_DWORD *)this + 38) = 0;
  return result;
}
