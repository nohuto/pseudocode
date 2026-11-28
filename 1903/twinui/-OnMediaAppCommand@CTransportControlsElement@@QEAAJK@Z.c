/*
 * XREFs of ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180408458
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180403214 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x180396B18 (WPP_SF_q.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18040CDF4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 */

__int64 __fastcall CTransportControlsElement::OnMediaAppCommand(
        CTransportControlsElement *this,
        unsigned int dwShowReason)
{
  unsigned int v4; // ebx
  CTransportControlsManager *pTCManager; // rcx

  v4 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      WPP_b2daf61122f5387e05c49cb51e634720_Traceguids,
      this->_pTCManager);
  }
  pTCManager = this->_pTCManager;
  if ( pTCManager )
    return (unsigned int)CTransportControlsManager::HandleMediaAppCommand(pTCManager, dwShowReason);
  return v4;
}
