/*
 * XREFs of ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800967B4
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009656C (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180389CA0 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPlayToReceiverManager::_RestartRegistryMonitor(CPlayToReceiverManager *this)
{
  void *hRegistryEvent; // rcx

  hRegistryEvent = this->_hRegistryEvent;
  if ( hRegistryEvent && this->_hkAutoStart && this->_pwait )
  {
    ResetEvent(hRegistryEvent);
    if ( !RegNotifyChangeKeyValue(this->_hkAutoStart, 1, 0x10000004u, this->_hRegistryEvent, 1) )
      SetThreadpoolWait(this->_pwait, this->_hRegistryEvent, 0LL);
  }
}
