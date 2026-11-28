/*
 * XREFs of ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x18038177C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180381BB4 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18037F4E8 (-ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddProviderAddAccountLink(AccountsSettingsController *this)
{
  int v2; // eax
  bool v3; // zf
  DirectUI::Element *peAddAccountLink; // rcx

  if ( !this->_fAddAccountMode && this->_fShowAddAccountLink )
  {
    AccountsSettingsUI::ShowProviderAddAccountLink(this->_spAccountsSettingsUI._pe, &this->_peAddAccountLink);
    if ( v2 >= 0 )
    {
      v3 = this->_peFirstElement == 0LL;
      peAddAccountLink = this->_peAddAccountLink;
      this->_peLastElement = peAddAccountLink;
      if ( v3 )
        this->_peFirstElement = peAddAccountLink;
      DirectUI::Element::AddListener(peAddAccountLink, &this->CSafeElementListenerCB);
    }
  }
}
