/*
 * XREFs of ??0recursive_mutex@std@@QEAA@XZ @ 0x180004C54
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180001010 (_dynamic_initializer_for__Microsoft--Diagnostics--GetKernelDumpActionDef--m_kernelDumpMutex__.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015124 (--0-$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001AF04 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020998 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801A5408 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     <none>
 */

std::recursive_mutex *__fastcall std::recursive_mutex::recursive_mutex(std::recursive_mutex *this)
{
  _Mtx_init_in_situ(this, 258);
  return this;
}
