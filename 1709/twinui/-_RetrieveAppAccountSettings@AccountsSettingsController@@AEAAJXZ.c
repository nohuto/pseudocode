/*
 * XREFs of ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803B0ACC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1803B04C0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803B38B4 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B3C44 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B3DDC (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x1803B400C (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B4514 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B47AC (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall AccountsSettingsController::_RetrieveAppAccountSettings(AccountsSettingsController *this)
{
  signed int AccountProviders; // ebx
  AppInfo *ptr; // rcx
  AppInfo *v4; // rcx
  bool v5; // al
  AppInfo *v6; // rcx
  HWND__ *nSize; // [rsp+40h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_LoadAppWidgets_Start);
  AccountProviders = 0;
  if ( this->_fAddAccountMode )
  {
LABEL_17:
    if ( this->_fAddAccountMode )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDescription);
      this->_spszDescription._cchStringData = -1LL;
      this->_spszDescription._cchStringDataCapacity = -1LL;
      AccountProviders = CSettingsWidgetFactory::GetAccountProviders(
                           this->_spAppInfo.ptr_,
                           &this->_rgAppWidgets,
                           &this->_cAppWidgets,
                           &this->_spszDescription._pszStringData);
    }
    if ( AccountProviders >= 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  ptr = this->_spAppInfo.ptr_;
  nSize = 0LL;
  AccountProviders = CSettingsWidgetFactory::CacheAccountsMetaData(ptr, &nSize);
  if ( AccountProviders >= 0 )
  {
    if ( nSize )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDescription);
    this->_spszDescription._cchStringData = -1LL;
    this->_spszDescription._cchStringDataCapacity = -1LL;
    AccountProviders = CSettingsWidgetFactory::GetAccounts(
                         this->_spAppInfo.ptr_,
                         &this->_rgAppWidgets,
                         &this->_cAppWidgets,
                         &this->_spszDescription._pszStringData);
    if ( AccountProviders >= 0 )
    {
      AccountProviders = CSettingsWidgetFactory::GetCredentials(
                           this->_spAppInfo.ptr_,
                           &this->_rgAppCredentialWidgets,
                           &this->_cAppCredentialWidgets);
      if ( AccountProviders >= 0 )
      {
        v4 = this->_spAppInfo.ptr_;
        LODWORD(nSize) = 0;
        if ( CSettingsWidgetFactory::GetAccountProvidersSize(v4, (unsigned int *)&nSize) < 0 )
          goto LABEL_17;
        if ( this->_cAppWidgets || this->_cAppCredentialWidgets )
        {
          if ( (_DWORD)nSize )
          {
            v5 = 1;
LABEL_16:
            v6 = this->_spAppInfo.ptr_;
            this->_fShowAddAccountLink = v5;
            CSettingsWidgetFactory::GetAccountCommands(v6, &this->_rgCommandWidgets, &this->_cCommandWidgets);
            goto LABEL_17;
          }
        }
        else if ( (_DWORD)nSize )
        {
          this->_fShowAddAccountLink = 0;
          this->_fAddAccountMode = 1;
          CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
          CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppCredentialWidgets, &this->_cAppCredentialWidgets);
          goto LABEL_17;
        }
        v5 = 0;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppCredentialWidgets, &this->_cAppCredentialWidgets);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgCommandWidgets, &this->_cCommandWidgets);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    return (unsigned int)AccountProviders;
  McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_LoadAppWidgets_FailureInfo, AccountProviders);
LABEL_22:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_LoadAppWidgets_Stop);
  return (unsigned int)AccountProviders;
}
