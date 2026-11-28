/*
 * XREFs of ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1803ACCDC
 * Callers:
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1803ACDAC (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B3B98 (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SettingsController::_AddAccountsButton(SettingsController *this, const wchar_t *a2)
{
  DirectUI::Element **p_peAccountsButton; // rdi
  struct DirectUI::Element *v4; // rsi
  SettingsUI *pe; // rbp
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbp
  int v9; // eax
  bool v10; // zf
  DirectUI::Element *v11; // rax

  if ( this->_fEnableAccounts )
  {
    p_peAccountsButton = &this->_peAccountsButton;
    if ( CSettingsWidgetFactory::CreateSettingsButtonElement((unsigned int)this, a2, &this->_peAccountsButton) >= 0 )
    {
      v4 = *p_peAccountsButton;
      pe = this->_spSettingsUI._pe;
      if ( *p_peAccountsButton )
      {
        v6 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(pe, v6);
        v8 = Descendent;
        if ( Descendent )
        {
          if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
            return;
          v9 = DirectUI::Element::Add(v8, v4);
        }
        else
        {
          v9 = -2147467259;
        }
      }
      else
      {
        v9 = -2147024809;
      }
      if ( v9 >= 0 )
      {
        DirectUI::Element::AddListener(*p_peAccountsButton, &this->CSafeElementListenerCB);
        v10 = this->_peFirstAppButton == 0LL;
        v11 = *p_peAccountsButton;
        this->_peLastAppButton = *p_peAccountsButton;
        if ( v10 )
          this->_peFirstAppButton = v11;
      }
    }
  }
}
