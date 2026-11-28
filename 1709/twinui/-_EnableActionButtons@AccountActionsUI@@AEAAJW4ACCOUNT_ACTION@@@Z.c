/*
 * XREFs of ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x1803B20F4
 * Callers:
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x1803B1888 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 * Callees:
 *     ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B205C (-_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

HRESULT __fastcall AccountActionsUI::_EnableActionButtons(AccountActionsUI *this, ACCOUNT_ACTION actions)
{
  HRESULT result; // eax
  char v3; // di

  result = 0;
  v3 = actions;
  if ( (actions & 1) == 0
    || (result = AccountActionsUI::_EnableActionButton(this, L"eReconnectButton", &this->_peReconnectButton), result >= 0) )
  {
    if ( (v3 & 4) != 0 )
      result = AccountActionsUI::_EnableActionButton(this, L"eViewButton", &this->_peViewButton);
    if ( result >= 0 )
    {
      if ( (v3 & 8) != 0 )
        result = AccountActionsUI::_EnableActionButton(this, L"eManageButton", &this->_peManageButton);
      if ( result >= 0 )
      {
        if ( (v3 & 2) != 0 )
          result = AccountActionsUI::_EnableActionButton(this, L"eRemoveButton", &this->_peRemoveButton);
        if ( result >= 0 && (v3 & 0x10) != 0 )
          return AccountActionsUI::_EnableActionButton(this, L"eMoreButton", &this->_peMoreButton);
      }
    }
  }
  return result;
}
