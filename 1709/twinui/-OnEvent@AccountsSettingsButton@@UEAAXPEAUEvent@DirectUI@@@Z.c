/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AEEE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180279504 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1803B16D0 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1803B1868 (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x1803B1E60 (-Show@AccountActionsUI@@QEAAJXZ.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, DirectUI::Event *pEvent)
{
  ICommandInvoker *ptr; // rcx
  AccountActionsUI *pAccountActionsUI; // [rsp+58h] [rbp+10h] BYREF

  if ( pEvent->nStage )
    goto LABEL_12;
  pAccountActionsUI = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((UID *(__fastcall *const *)(UID *))&pAccountActionsUI, &pEvent->uidType) )
    goto LABEL_12;
  if ( this->_eType )
  {
    if ( *(_DWORD *)&pEvent[1].fHandled != 1 )
      this->SetKeyFocus(this);
    if ( AccountActionsUI::Create(
           this->_spAppInfo.ptr_,
           this->_eType,
           this->_spOwner.ptr_,
           this->_uiIndex,
           this->_spszProviderName._pszStringData,
           this->_spszUserName._pszStringData,
           this->_eActions,
           &pAccountActionsUI) >= 0
      && AccountActionsUI::Show(pAccountActionsUI) < 0 )
    {
      AccountActionsUI::Destroy(pAccountActionsUI);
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
