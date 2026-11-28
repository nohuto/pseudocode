/*
 * XREFs of ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18035EB68
 * Callers:
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x180360E5C (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall AccountsSettingsUI::ShowProviderAddAccountLink(AccountsSettingsUI *this, struct DirectUI::Element **a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // rbx
  int result; // eax

  *a2 = 0LL;
  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eAddAccountLink");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = v7;
  if ( !v7 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v7, 1);
  if ( result >= 0 )
    *a2 = v8;
  return result;
}
