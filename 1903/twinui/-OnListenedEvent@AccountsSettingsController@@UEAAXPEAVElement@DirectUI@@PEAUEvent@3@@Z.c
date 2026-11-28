/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803812C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18037EE3C (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3F4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180381BB4 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x180381D78 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  const unsigned __int8 *address; // rcx
  char v7; // dl
  bool v8; // zf
  UID *(__fastcall *v9)(UID *); // rbx
  DirectUI::Element *peLastElement; // rax
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( !pEvent )
    return;
  if ( pEvent->nStage == 1 )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::Element::KeyboardNavigate;
    if ( operator==(&pEvent->uidType, &rhs)
      && LODWORD(pEvent[1].peTarget) == 12
      && pEvent->peTarget == this->_srwlock.Ptr )
    {
      pEvent->fHandled = 1;
    }
  }
  if ( pEvent->nStage )
    return;
  address = pEvent->uidType._address;
  if ( address == AccountsSettingsUIEvent::ShowProgress._address )
  {
    AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 48));
LABEL_13:
    pEvent->fHandled = 1;
    return;
  }
  if ( address == AccountsSettingsUIEvent::MaxProgressComplete._address )
  {
    v7 = 1;
LABEL_12:
    AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 48), v7);
    goto LABEL_13;
  }
  if ( address == AccountsSettingsUIEvent::MinProgressComplete._address )
  {
    if ( !LOBYTE(this->_spAccountsSettingsUI.__vftable) )
      goto LABEL_13;
    v7 = BYTE1(this->_spAccountsSettingsUI.__vftable);
    goto LABEL_12;
  }
  if ( address == AccountsSettingsUIEvent::AppAccountSettingsRetrieved._address )
  {
    v8 = address == AccountsSettingsUIEvent::AppAccountSettingError._address;
    goto LABEL_26;
  }
  v8 = address == AccountsSettingsUIEvent::AppAccountSettingError._address;
  if ( address == AccountsSettingsUIEvent::AppAccountSettingError._address )
  {
LABEL_26:
    peLastElement = this->_peLastElement;
    v7 = v8;
    BYTE1(this->_spAccountsSettingsUI.__vftable) = v8;
    if ( !peLastElement->__vftable && (this->_peFirstElement->__vftable || !this->_peAddAccountLink->__vftable) )
    {
      LOBYTE(this->_spAccountsSettingsUI.__vftable) = 1;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
  if ( operator==(&pEvent->uidType, &rhs)
    && peFrom == (DirectUI::Element *)this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable )
  {
    if ( (int)AccountsSettingsUI::Create(
                (AppInfo *)this->_speAttached._pe,
                (IPopupBase *)this->_speAttached.CSafeElementProxy::__vftable,
                1,
                (AccountsSettingsUI **)&rhs) >= 0 )
    {
      v9 = rhs;
      if ( (int)AccountsSettingsUI::Show((AccountsSettingsUI *)rhs, 0LL) < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 28) + 296LL))(*((_QWORD *)v9 + 28));
    }
    goto LABEL_13;
  }
}
