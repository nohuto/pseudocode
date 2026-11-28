/*
 * XREFs of ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180385C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18037F858 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 */

__int64 __fastcall CAccountWidget::CreateElement(
        CAccountWidget *this,
        IPopupBase *pOwner,
        HWND__ *__formal,
        DirectUI::Element **ppeWidget)
{
  wchar_t *pszStringData; // r9
  wchar_t *v5; // rdx
  tagACCOUNTSTATE eAccountState; // eax
  wchar_t *v7; // rcx
  ACCOUNT_ACTION eActions; // [rsp+28h] [rbp-90h]
  ACCOUNT_CMD_TYPE eType; // [rsp+30h] [rbp-88h]
  AppInfo *v11; // [rsp+38h] [rbp-80h]
  unsigned int uiIndex; // [rsp+40h] [rbp-78h]
  ICommandInvoker *ptr; // [rsp+50h] [rbp-68h]
  DirectUI::Element *v15; // [rsp+58h] [rbp-60h]
  unsigned int *v16; // [rsp+60h] [rbp-58h]
  _tagICON_DETAILS iconDetails; // [rsp+70h] [rbp-48h]
  _tagICON_DETAILS v19; // [rsp+90h] [rbp-28h] BYREF

  iconDetails.phIconApp = &this->_spIcon._obj;
  iconDetails.phIconDark = &this->_spIconDark._obj;
  pszStringData = this->_spszUserName._pszStringData;
  iconDetails.phIconLight = &this->_spIconLight._obj;
  ptr = this->_spfAction.ptr_;
  v5 = this->_spszProviderName._pszStringData;
  uiIndex = this->_uiIndex;
  v11 = this->_spAppInfo.ptr_;
  eType = this->_eType;
  eActions = this->_eActions;
  eAccountState = this->_eAccountState;
  v7 = this->_spszAccId._pszStringData;
  v19 = iconDetails;
  return AccountsSettingsButton::Create(
           v7,
           v5,
           &v19,
           pszStringData,
           eAccountState,
           eActions,
           eType,
           v11,
           uiIndex,
           pOwner,
           ptr,
           v15,
           v16,
           ppeWidget);
}
