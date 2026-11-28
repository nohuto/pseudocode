/*
 * XREFs of ??0recursive_mutex@std@@QEAA@XZ @ 0x180005F50
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__ @ 0x180001110 (_dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_allowedListMutex__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180001130 (_dynamic_initializer_for__Microsoft--Diagnostics--GetKernelDumpActionDef--m_kernelDumpMutex__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock__ @ 0x180001150 (_dynamic_initializer_for__Microsoft--Diagnostics--AutoComCustomMarshalling--m_lock__.c)
 * Callees:
 *     <none>
 */

std::recursive_mutex *__fastcall std::recursive_mutex::recursive_mutex(std::recursive_mutex *this)
{
  _Mtx_init_in_situ(this, 258);
  return this;
}
