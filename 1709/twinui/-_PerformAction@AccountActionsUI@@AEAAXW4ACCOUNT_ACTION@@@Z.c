/*
 * XREFs of ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1803B2214
 * Callers:
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B1B00 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1803B1868 (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1803B1F00 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 */

void __fastcall AccountActionsUI::_PerformAction(AccountActionsUI *this, ACCOUNT_ACTION action)
{
  const _EVENT_DESCRIPTOR *v4; // rdx
  ACCOUNT_CMD_TYPE eType; // edx
  signed int v6; // edi
  HWND__ **v7; // rax
  HWND__ **v8; // rsi
  const _EVENT_DESCRIPTOR *v9; // rdx

  if ( this->_eType == AT_ACCOUNT )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = &Accounts_Launch_AccountCommand_Start;
LABEL_6:
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, this->_uiAccountIndex);
    }
  }
  else if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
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
      AccountActionsUI::Destroy(this);
      if ( QueueUserWorkItem(lambda_37908a737a98376e9ff0c0e404fa5bfb_::_lambda_invoker_cdecl_, v8, 0) )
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = &Accounts_Launch_AccountCommand_Stop;
  }
  else
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = &Accounts_Launch_CredentialCommand_Stop;
  }
  McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v9, v6);
}
