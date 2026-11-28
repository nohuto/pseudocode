/*
 * XREFs of ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180467B64
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180463288 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18046C118 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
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
      WPP_93530694789d3c42bdf9efd08c2e5c06_Traceguids,
      this->_pTCManager);
  }
  pTCManager = this->_pTCManager;
  if ( pTCManager )
    return (unsigned int)CTransportControlsManager::HandleMediaAppCommand(pTCManager, dwShowReason);
  return v4;
}
