/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1803B06F8
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803AE0B0 (-AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsController *this)
{
  __int64 v1; // rdi
  unsigned int *i; // rsi
  CSettingsWidget *v4; // rcx
  bool v5; // zf
  DirectUI::Element *v6; // rax
  DirectUI::Element *peLink; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = &this->_cCommandWidgets; (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = this->_rgCommandWidgets[v1];
    if ( v4 && v4->CreateElement(v4, this->_spHostWindow.ptr_, 0LL, &peLink) >= 0 )
    {
      if ( AccountsSettingsUI::AddAccountCommandLink(this->_spAccountsSettingsUI._pe, peLink) < 0 )
      {
        DirectUI::Element::Destroy(peLink, 0);
      }
      else
      {
        v5 = this->_peFirstElement == 0LL;
        v6 = peLink;
        this->_peLastElement = peLink;
        if ( v5 )
          this->_peFirstElement = v6;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgCommandWidgets, i);
}
