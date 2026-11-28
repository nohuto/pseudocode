/*
 * XREFs of ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1803831BC
 * Callers:
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180382A50 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x180382E8C (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 */

void __fastcall AccountActionsUI::_PerformAction(AccountActionsUI *this, ACCOUNT_ACTION action)
{
  const _EVENT_DESCRIPTOR *v4; // rdx
  ACCOUNT_CMD_TYPE eType; // edx
  int v6; // edi
  HWND__ **v7; // rax
  HWND__ **v8; // rsi
  const _EVENT_DESCRIPTOR *v9; // rdx

  if ( this->_eType == AT_ACCOUNT )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v4 = &Accounts_Launch_AccountCommand_Start;
LABEL_6:
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, (const _GUID *)this->_uiAccountIndex);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    v4 = &Accounts_Launch_CredentialCommand_Start;
    goto LABEL_6;
  }
  eType = this->_eType;
  if ( eType == AT_ACCOUNT
    || action != ACA_REMOVE
    || (v6 = AccountActionsUI::_DeleteCredential(
               this->_spAppInfo.ptr_->_hWndSource,
               eType,
               this->_spszResource._pszStringData,
               this->_spszIdentity._pszStringData),
        v6 >= 0) )
  {
    v7 = (HWND__ **)operator new(0x18uLL, &std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = this->_spAppInfo.ptr_->_hWndSource;
      *((_DWORD *)v7 + 3) = action;
      *((_DWORD *)v7 + 2) = this->_uiAccountIndex;
      *((_DWORD *)v7 + 4) = this->_eType;
      this->_spHostWindow.ptr_->Destroy(this->_spHostWindow.ptr_);
      if ( QueueUserWorkItem(lambda_4e067ccf797240fff305481779d6d478_::_lambda_invoker_cdecl_, v8, 0) )
      {
        v6 = 0;
      }
      else
      {
        v6 = -2147467259;
        operator delete(v8);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  if ( this->_eType == AT_ACCOUNT )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      return;
    v9 = &Accounts_Launch_AccountCommand_Stop;
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      return;
    v9 = &Accounts_Launch_CredentialCommand_Stop;
  }
  McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v9, (const _GUID *)(unsigned int)v6);
}
