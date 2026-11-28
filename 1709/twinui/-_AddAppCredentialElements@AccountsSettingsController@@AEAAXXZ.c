/*
 * XREFs of ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x1803B089C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsController::_AddAppCredentialElements(AccountsSettingsController *this)
{
  __int64 v1; // rsi
  unsigned int *i; // rbp
  CSettingsWidget *v4; // rcx
  struct DirectUI::Element *v5; // rdi
  AccountsSettingsUI *pe; // r14
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // r14
  int v10; // eax
  bool v11; // zf
  DirectUI::Element *peButton; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = &this->_cAppCredentialWidgets; (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = this->_rgAppCredentialWidgets[v1];
    if ( v4 && v4->CreateElement(v4, this->_spHostWindow.ptr_, 0LL, &peButton) >= 0 )
    {
      v5 = peButton;
      pe = this->_spAccountsSettingsUI._pe;
      if ( peButton )
      {
        v7 = StrToID(L"eApplicationAccountsSection");
        Descendent = DirectUI::Element::FindDescendent(pe, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = peButton;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v11 = this->_peFirstElement == 0LL;
        this->_peLastElement = v5;
        if ( v11 )
          this->_peFirstElement = v5;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppCredentialWidgets, i);
}
