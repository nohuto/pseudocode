/*
 * XREFs of ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035E12C
 * Callers:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x180360B50 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall AccountsSettingsUI::AddAccountCommandLink(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int result; // eax

  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eLinksSection");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = v7;
  if ( !v7 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v7, 1);
  if ( result >= 0 )
    return DirectUI::Element::Add(v8, a2);
  return result;
}
