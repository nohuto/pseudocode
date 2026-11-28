/*
 * XREFs of ?Shutdown@IsGameManager@@UEAAJXZ @ 0x180189A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGameManager::Shutdown(IsGameManager *this)
{
  int v2; // ebx
  void *m_ptr; // rcx

  v2 = 1000;
  m_ptr = this->_hShuttingDown.m_ptr;
  if ( m_ptr )
    SetEvent(m_ptr);
  while ( this->_fReloadInProgress )
  {
    if ( !v2-- )
      break;
    Sleep(0xAu);
  }
  return 0LL;
}
