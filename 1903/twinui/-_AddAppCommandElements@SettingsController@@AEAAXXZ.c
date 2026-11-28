/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x18037D534
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x18037DDB4 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18037E078 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x18037D440 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385A60 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this, __int64 a2, const _GUID *a3)
{
  DirectUI::Element *v4; // rsi
  __int64 i; // rbp
  CSettingsWidget *v6; // rcx
  struct DirectUI::Element *v7; // rdi
  SettingsUI *pe; // r15
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // r15
  int v12; // eax
  const wchar_t *v13; // rdx
  const _GUID *v14; // r8
  DirectUI::Element *peButton; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppElements_Start, a3);
  v4 = 0LL;
  for ( i = 0LL; (unsigned int)i < this->_cAppWidgets; i = (unsigned int)(i + 1) )
  {
    v6 = this->_rgAppWidgets[i];
    if ( v6 && v6->CreateElement(v6, this->_spHostWindow.ptr_, 0LL, &peButton) >= 0 )
    {
      v7 = peButton;
      pe = this->_spSettingsUI._pe;
      if ( peButton )
      {
        v9 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(pe, v9);
        v11 = Descendent;
        if ( Descendent )
        {
          v12 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v12 >= 0 )
            v12 = DirectUI::Element::Add(v11, v7);
        }
        else
        {
          v12 = -2147467259;
        }
        v7 = peButton;
      }
      else
      {
        v12 = -2147024809;
      }
      if ( v12 < 0 )
      {
        DirectUI::Element::Destroy(v7, 0);
      }
      else
      {
        v4 = v7;
        if ( !this->_peFirstAppButton )
          this->_peFirstAppButton = v7;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  if ( this->_spAppInfo.ptr_->_context == SettingsContext_ImmersiveApplication )
    SettingsController::_AddAccountsButton(this, v13);
  if ( !this->_peLastAppButton && v4 )
  {
    DirectUI::Element::AddListener(v4, &this->CSafeElementListenerCB);
    this->_peLastAppButton = v4;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppElements_Stop, v14);
}
