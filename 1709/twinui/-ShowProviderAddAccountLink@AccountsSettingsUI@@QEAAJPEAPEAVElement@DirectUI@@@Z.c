/*
 * XREFs of ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803AE9F4
 * Callers:
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x1803B099C (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall AccountsSettingsUI::ShowProviderAddAccountLink(AccountsSettingsUI *this, DirectUI::Element **peLink)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  HRESULT result; // eax

  *peLink = 0LL;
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
    *peLink = v8;
  return result;
}
