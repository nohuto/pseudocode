/*
 * XREFs of ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x18037EB6C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180381BB4 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804133A8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall AccountsSettingsUI::AddDescription(AccountsSettingsUI *this, const wchar_t *pszDescription)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rdi

  if ( pszDescription )
  {
    if ( *pszDescription )
    {
      v4 = StrToID(L"eDescriptionText");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      v6 = Descendent;
      if ( Descendent )
      {
        if ( DUI_SetElementTextAndAccName(Descendent, pszDescription, 0LL) >= 0 )
          DirectUI::Element::SetLayoutPos(v6, 1);
      }
    }
  }
}
