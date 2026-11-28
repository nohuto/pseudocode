/*
 * XREFs of ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x180356E2C
 * Callers:
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180356530 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 * Callees:
 *     ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180356D74 (-_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::_EnableActionButtons(struct DirectUI::Element **a1, char a2)
{
  int v2; // eax

  v2 = 0;
  if ( (a2 & 1) == 0
    || (AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eReconnectButton", a1 + 37), v2 >= 0) )
  {
    if ( (a2 & 4) != 0 )
      AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eViewButton", a1 + 39);
    if ( v2 >= 0 )
    {
      if ( (a2 & 8) != 0 )
        AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eManageButton", a1 + 40);
      if ( v2 >= 0 )
      {
        if ( (a2 & 2) != 0 )
          AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eRemoveButton", a1 + 38);
        if ( v2 >= 0 && (a2 & 0x10) != 0 )
          AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eMoreButton", a1 + 41);
      }
    }
  }
}
