/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18037FE04
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18037F858 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18037BB98 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037C890 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x180380128 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        AccountsSettingsButton *this,
        const wchar_t *pszAccId,
        const wchar_t *pszProviderName,
        _tagICON_DETAILS *IconDetails,
        wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions,
        ACCOUNT_CMD_TYPE eType,
        AppInfo *pAppInfo,
        unsigned int uiIndex,
        ISplashScreen *pOwner,
        ICommandInvoker *pfCommand)
{
  int v16; // ebx
  HINSTANCE__ *v17; // r9
  HICON__ **phIconDark; // xmm1_8
  const unsigned __int16 *v19; // r14
  HINSTANCE__ *v20; // r9
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  int v24; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  int v27; // eax
  unsigned int v28; // r8d
  unsigned __int16 v29; // ax
  DirectUI::Element *Descendent; // rax
  int v31; // eax
  int v32; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccName; // [rsp+30h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spOwner, pOwner);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(&this->_spfCommand, pfCommand);
  this->_eActions = eActions;
  this->_uiIndex = uiIndex;
  this->_eType = eType;
  if ( !pszProviderName
    || !*pszProviderName
    || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &this->_spszProviderName,
                pszProviderName,
                0xFFFFFFFFFFFFFFFFuLL),
        v16 >= 0)
    && (v16 = DUI_SetDescendentElementTextAndAccName(this, L"eAccountsSettingsProviderNameText", pszProviderName, v17),
        v16 >= 0) )
  {
    phIconDark = IconDetails->phIconDark;
    *(_OWORD *)&spszAccName._pszStringData = *(_OWORD *)&IconDetails->phIconApp;
    spszAccName._cchStringDataCapacity = (unsigned __int64)phIconDark;
    v16 = AccountsSettingsButton::_PopulateIcon(this, (_tagICON_DETAILS *)&spszAccName);
  }
  memset(&spszAccName, 0, sizeof(spszAccName));
  if ( v16 < 0 )
    goto LABEL_37;
  if ( this->_eType == AT_NONE )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(
            this,
            L"eAccountsSettingsUserNameText",
            g_spszConnect._pszStringData,
            v17);
    if ( v16 < 0 )
      goto LABEL_37;
    v29 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent(this, v29);
    if ( Descendent )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      v16 = v31;
    }
    if ( v16 < 0 )
      goto LABEL_37;
    v28 = 11416;
LABEL_29:
    if ( !pszProviderName )
      pszProviderName = pszStatus;
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            &spszAccName,
            (HMODULE)&CLSID_OpenControlPanel,
            v28,
            pszProviderName);
    goto LABEL_32;
  }
  v19 = pszUserName;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &this->_spszUserName,
          pszUserName,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 < 0 )
    goto LABEL_37;
  if ( eAccountState == ACS_ERROR )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(this, L"eAccountsSettingsErrorText", g_spszError._pszStringData, v20);
    if ( v16 < 0 )
      goto LABEL_37;
    v25 = StrToID(L"eAccountsSettingsUserNameText");
    v26 = DirectUI::Element::FindDescendent(this, v25);
    if ( v26 )
    {
      DirectUI::Element::SetLayoutPos(v26, -3);
      v16 = v27;
    }
    if ( v16 < 0 )
      goto LABEL_37;
    v28 = 11418;
    goto LABEL_29;
  }
  v16 = DUI_SetDescendentElementTextAndAccName(this, L"eAccountsSettingsUserNameText", pszUserName, v20);
  if ( v16 >= 0 )
  {
    v21 = StrToID(L"eAccountsSettingsErrorText");
    v22 = DirectUI::Element::FindDescendent(this, v21);
    if ( v22 )
    {
      DirectUI::Element::SetLayoutPos(v22, -3);
      v16 = v23;
    }
    if ( v16 >= 0 )
    {
      if ( !pszUserName )
        v19 = pszStatus;
      if ( !pszProviderName )
        pszProviderName = pszStatus;
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &spszAccName,
              (HMODULE)&CLSID_OpenControlPanel,
              0x2C99u,
              pszProviderName,
              v19);
LABEL_32:
      v16 = v24;
      if ( v24 >= 0 )
      {
        DirectUI::Element::SetAccName(this, spszAccName._pszStringData);
        v16 = v32;
        if ( v32 >= 0 && pszAccId && *pszAccId )
          v16 = DirectUI::Element::SetID(this, pszAccId);
      }
    }
  }
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccName);
  return (unsigned int)v16;
}
