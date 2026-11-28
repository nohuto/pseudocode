/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18006B8C4
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18006B0AC (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18008140C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x1800A8454 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  Concurrency::cancellation_token_source *result; // rax
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0x78uLL);
  *(_QWORD *)v3 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v3 + 2) = 1;
  *(_QWORD *)v3 = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)v3 + 4) = 0;
  _Mtx_init_in_situ((_Mtx_t)(v3 + 24), 2);
  *((_QWORD *)v3 + 13) = 0LL;
  result = this;
  *((_QWORD *)v3 + 14) = 0LL;
  *(_QWORD *)this = v3;
  return result;
}
