/*
 * XREFs of ?OnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803B1BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnHosted(AccountActionsUI *this, DirectUI::Element *peNewHost)
{
  DirectUI::Element *Root; // rax

  DirectUI::Element::OnHosted(this, peNewHost);
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::AddListener(
    Root,
    (struct DirectUI::IElementListener *)((unsigned __int64)&this->CSafeElementListenerCB & -(__int64)(this != 0LL)));
}
