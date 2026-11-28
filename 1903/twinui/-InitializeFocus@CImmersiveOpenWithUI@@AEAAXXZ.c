/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026D54C
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270DE0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this)
{
  DirectUI::Element *m_selectedTile; // rcx
  DirectUI::Element *m_confirmButton; // rcx

  m_selectedTile = this->m_selectedTile;
  if ( m_selectedTile )
  {
    m_selectedTile->SetKeyFocus(m_selectedTile);
    m_confirmButton = this->m_confirmButton;
  }
  else
  {
    DirectUI::Element::SetEnabled(this->m_confirmButton, 0);
    m_confirmButton = this->m_flyout;
  }
  m_confirmButton->SetKeyFocus(m_confirmButton);
  DUI_SetDescendentElementFontSizeForScaleFactor(this->_peRoot, L"ConfirmButton", this->m_scaleFactor);
}
