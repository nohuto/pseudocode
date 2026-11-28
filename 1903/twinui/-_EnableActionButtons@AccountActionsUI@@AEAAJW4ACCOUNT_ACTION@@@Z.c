/*
 * XREFs of ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x18038308C
 * Callers:
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x18038279C (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 * Callees:
 *     ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180382FD8 (-_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::_EnableActionButtons(AccountActionsUI *this, ACCOUNT_ACTION actions)
{
  int v2; // eax
  char v3; // di

  v2 = 0;
  v3 = actions;
  if ( (actions & 1) == 0
    || (AccountActionsUI::_EnableActionButton(this, L"eReconnectButton", &this->_peReconnectButton), v2 >= 0) )
  {
    if ( (v3 & 4) != 0 )
      AccountActionsUI::_EnableActionButton(this, L"eViewButton", &this->_peViewButton);
    if ( v2 >= 0 )
    {
      if ( (v3 & 8) != 0 )
        AccountActionsUI::_EnableActionButton(this, L"eManageButton", &this->_peManageButton);
      if ( v2 >= 0 )
      {
        if ( (v3 & 2) != 0 )
          AccountActionsUI::_EnableActionButton(this, L"eRemoveButton", &this->_peRemoveButton);
        if ( v2 >= 0 && (v3 & 0x10) != 0 )
          AccountActionsUI::_EnableActionButton(this, L"eMoreButton", &this->_peMoreButton);
      }
    }
  }
}
