/*
 * XREFs of ??0recursive_mutex@std@@QEAA@XZ @ 0x180004BA4
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180001020 (_dynamic_initializer_for__Microsoft--Diagnostics--GetKernelDumpActionDef--m_kernelDumpMutex__.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077DF4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::recursive_mutex *__fastcall std::recursive_mutex::recursive_mutex(std::recursive_mutex *this)
{
  _Mtx_init_in_situ(this, 258);
  return this;
}
