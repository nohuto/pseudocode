/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180001020
 * Callers:
 *     <none>
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004D54 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__()
{
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__);
}
