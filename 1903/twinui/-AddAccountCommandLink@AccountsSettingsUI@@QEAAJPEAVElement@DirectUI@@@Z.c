/*
 * XREFs of ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18037EAAC
 * Callers:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x180381470 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::AddAccountCommandLink(AccountsSettingsUI *this, DirectUI::Element *peLink)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // eax

  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eLinksSection");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::SetLayoutPos(v7, 1);
    if ( v9 >= 0 )
      DirectUI::Element::Add(v8, peLink);
  }
}
