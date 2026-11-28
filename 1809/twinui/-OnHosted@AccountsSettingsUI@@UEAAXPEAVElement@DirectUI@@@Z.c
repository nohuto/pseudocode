/*
 * XREFs of ?OnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035AC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *Root; // rax

  DirectUI::Element::OnHosted(this, a2);
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::AddListener(
    Root,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
}
