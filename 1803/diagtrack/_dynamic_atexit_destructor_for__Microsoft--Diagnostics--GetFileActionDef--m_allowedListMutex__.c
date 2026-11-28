/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__ @ 0x18002B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__()
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex);
}
