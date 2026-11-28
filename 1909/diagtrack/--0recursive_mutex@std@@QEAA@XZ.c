/*
 * XREFs of ??0recursive_mutex@std@@QEAA@XZ @ 0x180004D54
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180001020 (_dynamic_initializer_for__Microsoft--Diagnostics--GetKernelDumpActionDef--m_kernelDumpMutex__.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014DB0 (--0-$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x180027E38 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::recursive_mutex *__fastcall std::recursive_mutex::recursive_mutex(std::recursive_mutex *this)
{
  _Mtx_init_in_situ(this, 258);
  return this;
}
