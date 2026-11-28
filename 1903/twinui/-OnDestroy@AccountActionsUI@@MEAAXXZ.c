/*
 * XREFs of ?OnDestroy@AccountActionsUI@@MEAAXXZ @ 0x180382990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountActionsUI::OnDestroy(AccountActionsUI *this)
{
  DirectUI::Element *peReconnectButton; // rcx
  DirectUI::Element *peViewButton; // rcx
  DirectUI::Element *peManageButton; // rcx
  DirectUI::Element *peRemoveButton; // rcx
  DirectUI::Element *peMoreButton; // rcx

  peReconnectButton = this->_peReconnectButton;
  if ( peReconnectButton )
    DirectUI::Element::RemoveListener(peReconnectButton, &this->CSafeElementListenerCB);
  peViewButton = this->_peViewButton;
  if ( peViewButton )
    DirectUI::Element::RemoveListener(peViewButton, &this->CSafeElementListenerCB);
  peManageButton = this->_peManageButton;
  if ( peManageButton )
    DirectUI::Element::RemoveListener(peManageButton, &this->CSafeElementListenerCB);
  peRemoveButton = this->_peRemoveButton;
  if ( peRemoveButton )
    DirectUI::Element::RemoveListener(peRemoveButton, &this->CSafeElementListenerCB);
  peMoreButton = this->_peMoreButton;
  if ( peMoreButton )
    DirectUI::Element::RemoveListener(peMoreButton, &this->CSafeElementListenerCB);
  DirectUI::Element::OnDestroy(this);
}
