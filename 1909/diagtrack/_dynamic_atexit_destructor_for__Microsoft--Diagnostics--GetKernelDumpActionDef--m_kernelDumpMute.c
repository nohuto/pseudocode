/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180038CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__()
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
}
