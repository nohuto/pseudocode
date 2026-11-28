/*
 * XREFs of ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x180063F00
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180031B34 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ImmersiveMonitorInfo::ReconcileMonitorConnection(
        ImmersiveMonitorInfo *this,
        bool fConnected,
        bool fPrimary,
        const tagRECT *const prcMonitor,
        unsigned int dwOrientation)
{
  this->_fReconciled = 1;
  if ( this->_fConnected != fConnected )
  {
    this->_fConnected = fConnected;
    this->_mntNotify |= 2u;
    this->_displayChangeFlags |= 0x20u;
  }
  if ( !EqualRect(prcMonitor, &this->_rcMonitor) )
  {
    this->_rcMonitor = *prcMonitor;
    this->_mntNotify |= 2u;
    this->_displayChangeFlags |= 1u;
  }
  if ( dwOrientation != this->_dwOrientation )
  {
    this->_dwOrientation = dwOrientation;
    this->_mntNotify |= 2u;
    this->_displayChangeFlags |= 4u;
  }
  if ( fPrimary != this->_fPrimary )
  {
    this->_fPrimary = fPrimary;
    this->_mntNotify |= 2u;
    this->_displayChangeFlags |= 2u;
  }
}
