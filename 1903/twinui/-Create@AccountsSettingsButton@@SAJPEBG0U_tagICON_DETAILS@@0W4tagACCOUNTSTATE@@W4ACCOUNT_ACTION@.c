/*
 * XREFs of ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18037F858
 * Callers:
 *     ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180385C90 (-CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802A8618 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAccountsSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x18037F600 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAcco.c)
 *     ??0AccountsSettingsButton@@QEAA@XZ @ 0x18037F670 (--0AccountsSettingsButton@@QEAA@XZ.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18037FE04 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 */

__int64 __fastcall AccountsSettingsButton::Create(
        const wchar_t *pszAccId,
        const wchar_t *pszProviderName,
        _tagICON_DETAILS *IconDetails,
        const wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions,
        ACCOUNT_CMD_TYPE eType,
        AppInfo *pAppInfo,
        unsigned int uiIndex,
        IPopupBase *pOwner,
        ICommandInvoker *pfCommand,
        DirectUI::Element *ppElement,
        unsigned int *a13,
        DirectUI::Element **a14)
{
  HICON__ **phIconApp; // rax
  HICON__ **v19; // rax
  HICON__ **phIconLight; // rcx
  AccountsSettingsButton *v21; // rax
  AccountsSettingsButton *v22; // rbx
  int Substitute; // edi
  const wchar_t *v24; // rcx
  DirectUI::Element *v25; // r8
  DirectUI::Element *v26; // r9
  HICON__ **phIconDark; // xmm1_8
  _tagICON_DETAILS v29; // [rsp+60h] [rbp-38h] BYREF

  if ( !g_bResLoaded )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      &g_spszError,
      (HMODULE)&CLSID_OpenControlPanel,
      0x2C8Fu);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      &g_spszConnect,
      (HMODULE)&CLSID_OpenControlPanel,
      0x2C91u);
    g_bResLoaded = 1;
  }
  phIconApp = IconDetails->phIconApp;
  *a14 = 0LL;
  if ( phIconApp && *phIconApp
    || (v19 = IconDetails->phIconDark) != 0LL && (phIconLight = IconDetails->phIconLight) != 0LL && *v19 && *phIconLight )
  {
    v21 = (AccountsSettingsButton *)DirectUI::HAllocAndZero(0x1E0uLL);
    v22 = v21;
    if ( v21 )
      AccountsSettingsButton::AccountsSettingsButton(v21);
    if ( v22 )
    {
      Substitute = DirectUI::TouchButton::Initialize(v22, 0xBu, 0LL, 0LL);
      if ( Substitute >= 0 )
      {
        Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(v24, v22, v25, v26);
        if ( Substitute >= 0 )
        {
          phIconDark = IconDetails->phIconDark;
          *(_OWORD *)&v29.phIconApp = *(_OWORD *)&IconDetails->phIconApp;
          v29.phIconDark = phIconDark;
          Substitute = AccountsSettingsButton::_InitItem(
                         v22,
                         pszAccId,
                         pszProviderName,
                         &v29,
                         pszUserName,
                         eAccountState,
                         eActions,
                         eType,
                         pAppInfo,
                         uiIndex,
                         pOwner,
                         pfCommand);
          if ( Substitute >= 0 )
          {
            *a14 = element_cast<FlowUIBase>(v22);
            v22 = 0LL;
          }
        }
      }
      if ( v22 )
        DirectUI::Element::Destroy(v22, 1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Substitute;
}
