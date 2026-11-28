/*
 * XREFs of ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x180301494
 * Callers:
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180300BD0 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 * Callees:
 *     ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803013FC (-_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall AccountActionsUI::_EnableActionButtons(struct DirectUI::Element **a1, char a2)
{
  int result; // eax

  result = 0;
  if ( (a2 & 1) == 0
    || (result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eReconnectButton", a1 + 36), result >= 0) )
  {
    if ( (a2 & 4) != 0 )
      result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eViewButton", a1 + 38);
    if ( result >= 0 )
    {
      if ( (a2 & 8) != 0 )
        result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eManageButton", a1 + 39);
      if ( result >= 0 )
      {
        if ( (a2 & 2) != 0 )
          result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eRemoveButton", a1 + 37);
        if ( result >= 0 && (a2 & 0x10) != 0 )
          return AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eMoreButton", a1 + 40);
      }
    }
  }
  return result;
}
