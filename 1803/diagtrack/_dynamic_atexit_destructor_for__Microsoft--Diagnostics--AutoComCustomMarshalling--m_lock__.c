/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock__ @ 0x18002B0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock__()
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock);
}
