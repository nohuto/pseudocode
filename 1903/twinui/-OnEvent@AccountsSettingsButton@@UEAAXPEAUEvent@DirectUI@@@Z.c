/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037FA70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026B4BC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1803825FC (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180382DD4 (-Show@AccountActionsUI@@QEAAJXZ.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, DirectUI::Event *pEvent)
{
  ACCOUNT_CMD_TYPE eType; // edx
  ICommandInvoker *ptr; // rcx
  AccountActionsUI *v6; // rsi
  AccountActionsUI *pAccountActionsUI; // [rsp+58h] [rbp+10h] BYREF

  if ( pEvent->nStage )
    goto LABEL_12;
  pAccountActionsUI = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((UID *(__fastcall *const *)(UID *))&pAccountActionsUI, &pEvent->uidType) )
    goto LABEL_12;
  eType = this->_eType;
  if ( eType )
  {
    if ( *(_DWORD *)&pEvent[1].fHandled != 1 )
    {
      this->SetKeyFocus(this);
      eType = this->_eType;
    }
    if ( AccountActionsUI::Create(
           this->_spAppInfo.ptr_,
           eType,
           this->_spOwner.ptr_,
           this->_uiIndex,
           this->_spszProviderName._pszStringData,
           this->_spszUserName._pszStringData,
           this->_eActions,
           &pAccountActionsUI) >= 0 )
    {
      v6 = pAccountActionsUI;
      if ( AccountActionsUI::Show(pAccountActionsUI) < 0 )
        v6->_spHostWindow.ptr_->Destroy(v6->_spHostWindow.ptr_);
    }
  }
  else
  {
    ptr = this->_spfCommand.ptr_;
    if ( !ptr )
      goto LABEL_12;
    ptr->Invoke(ptr, this->_spOwner.ptr_);
  }
  pEvent->fHandled = 1;
LABEL_12:
  if ( !pEvent->fHandled )
    DirectUI::TouchButton::OnEvent(this, pEvent);
}
