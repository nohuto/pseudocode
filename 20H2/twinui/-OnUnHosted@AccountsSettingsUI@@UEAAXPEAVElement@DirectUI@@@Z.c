/*
 * XREFs of ?OnUnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18034FF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnUnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  struct DirectUI::IElementListener *v4; // rbx
  DirectUI::Element *Root; // rax

  v4 = (struct DirectUI::IElementListener *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::RemoveListener(Root, v4);
  DirectUI::Element::OnUnHosted(this, a2);
}
