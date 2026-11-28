/*
 * XREFs of ?Shutdown@IsGameManager@@UEAAJXZ @ 0x1801D4D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGameManager::Shutdown(IsGameManager *this)
{
  void *m_ptr; // rcx

  m_ptr = this->_hShuttingDown.m_ptr;
  if ( m_ptr )
    SetEvent(m_ptr);
  return 0LL;
}
