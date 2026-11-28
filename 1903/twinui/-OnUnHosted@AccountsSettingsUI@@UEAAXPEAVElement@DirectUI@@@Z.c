/*
 * XREFs of ?OnUnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18037B710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnUnHosted(AccountActionsUI *this, DirectUI::Element *peHost)
{
  struct DirectUI::IElementListener *v4; // rbx
  DirectUI::Element *Root; // rax

  v4 = (struct DirectUI::IElementListener *)((unsigned __int64)&this->CSafeElementListenerCB & -(__int64)(this != 0LL));
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::RemoveListener(Root, v4);
  DirectUI::Element::OnUnHosted(this, peHost);
}
