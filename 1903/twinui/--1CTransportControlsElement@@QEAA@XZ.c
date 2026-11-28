/*
 * XREFs of ??1CTransportControlsElement@@QEAA@XZ @ 0x1804077D4
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18040C73C (--1CTransportControlsManager@@QEAA@XZ.c)
 */

void __fastcall CTransportControlsElement::~CTransportControlsElement(CTransportControlsElement *this)
{
  CTransportControlsManager *pTCManager; // rdi
  DirectUI::TouchButton *peButtonPrevious; // rcx
  DirectUI::TouchButton *peButtonPlayPause; // rcx
  DirectUI::TouchButton *peButtonNext; // rcx
  DirectUI::TouchButton *peButtonSwitch; // rcx

  pTCManager = this->_pTCManager;
  this->__vftable = (CTransportControlsElement_vtbl *)CTransportControlsElement::`vftable';
  if ( pTCManager )
  {
    CTransportControlsManager::~CTransportControlsManager(pTCManager);
    operator delete(pTCManager);
  }
  peButtonPrevious = this->_peButtonPrevious;
  if ( peButtonPrevious )
  {
    DirectUI::Element::RemoveListener(peButtonPrevious, this);
    this->_peButtonPrevious = 0LL;
  }
  peButtonPlayPause = this->_peButtonPlayPause;
  if ( peButtonPlayPause )
  {
    DirectUI::Element::RemoveListener(peButtonPlayPause, this);
    this->_peButtonPlayPause = 0LL;
  }
  peButtonNext = this->_peButtonNext;
  if ( peButtonNext )
  {
    DirectUI::Element::RemoveListener(peButtonNext, this);
    this->_peButtonNext = 0LL;
  }
  peButtonSwitch = this->_peButtonSwitch;
  if ( peButtonSwitch )
  {
    DirectUI::Element::RemoveListener(peButtonSwitch, this);
    this->_peButtonSwitch = 0LL;
  }
}
