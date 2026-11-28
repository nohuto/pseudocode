/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1803ACDAC
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803AD508 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1803AD768 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1803ACCDC (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B47AC (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this)
{
  DirectUI::Element *v2; // rsi
  __int64 i; // rbp
  CSettingsWidget *v4; // rcx
  struct DirectUI::Element *v5; // rdi
  SettingsUI *pe; // r15
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // r15
  int v10; // eax
  const wchar_t *v11; // rdx
  DirectUI::Element *peButton; // [rsp+50h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppElements_Start);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)i < this->_cAppWidgets; i = (unsigned int)(i + 1) )
  {
    v4 = this->_rgAppWidgets[i];
    if ( v4 && v4->CreateElement(v4, this->_spHostWindow.ptr_, 0LL, &peButton) >= 0 )
    {
      v5 = peButton;
      pe = this->_spSettingsUI._pe;
      if ( peButton )
      {
        v7 = StrToID(L"eApplicationButtonsSection");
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
        v2 = v5;
        if ( !this->_peFirstAppButton )
          this->_peFirstAppButton = v5;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  if ( this->_spAppInfo.ptr_->_context == SettingsContext_ImmersiveApplication )
    SettingsController::_AddAccountsButton(this, v11);
  if ( !this->_peLastAppButton && v2 )
  {
    DirectUI::Element::AddListener(v2, &this->CSafeElementListenerCB);
    this->_peLastAppButton = v2;
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppElements_Stop);
}
