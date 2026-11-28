/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x180381470
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180381BB4 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18037EAAC (-AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsController *this)
{
  __int64 v1; // rdi
  unsigned int *p_cCommandWidgets; // rsi
  CSettingsWidget ***i; // r14
  CSettingsWidget *v5; // rcx
  int v6; // eax
  bool v7; // zf
  DirectUI::Element *v8; // rax
  DirectUI::Element *peLink; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  p_cCommandWidgets = &this->_cCommandWidgets;
  for ( i = &this->_rgCommandWidgets; (unsigned int)v1 < *p_cCommandWidgets; v1 = (unsigned int)(v1 + 1) )
  {
    v5 = (*i)[v1];
    if ( v5 && v5->CreateElement(v5, this->_spHostWindow.ptr_, 0LL, &peLink) >= 0 )
    {
      AccountsSettingsUI::AddAccountCommandLink(this->_spAccountsSettingsUI._pe, peLink);
      if ( v6 < 0 )
      {
        DirectUI::Element::Destroy(peLink, 0);
      }
      else
      {
        v7 = this->_peFirstElement == 0LL;
        v8 = peLink;
        this->_peLastElement = peLink;
        if ( v7 )
          this->_peFirstElement = v8;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(i, p_cCommandWidgets);
}
