/*
 * XREFs of ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802FFE28
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1802FF810 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x180302C84 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180303020 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803031C8 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x180303400 (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803034A4 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x18030390C (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180303BB0 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall AccountsSettingsController::_RetrieveAppAccountSettings(AccountsSettingsController *this)
{
  int AccountProviders; // ebx
  struct AppInfo *v3; // rcx
  struct AppInfo *v4; // rcx
  char v5; // al
  struct AppInfo *v6; // rcx
  HWND v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Accounts_LoadAppWidgets_Start);
  AccountProviders = 0;
  if ( *((_BYTE *)this + 232) )
  {
LABEL_17:
    if ( *((_BYTE *)this + 232) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
      *((_QWORD *)this + 27) = -1LL;
      *((_QWORD *)this + 28) = -1LL;
      AccountProviders = CSettingsWidgetFactory::GetAccountProviders(
                           *((struct AppInfo **)this + 8),
                           (struct CSettingsWidget ***)this + 20,
                           (unsigned int *)this + 42,
                           (unsigned __int16 **)this + 26);
    }
    if ( AccountProviders >= 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v3 = (struct AppInfo *)*((_QWORD *)this + 8);
  v8 = 0LL;
  AccountProviders = CSettingsWidgetFactory::CacheAccountsMetaData(v3, &v8);
  if ( AccountProviders >= 0 )
  {
    if ( v8 )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
    *((_QWORD *)this + 27) = -1LL;
    *((_QWORD *)this + 28) = -1LL;
    AccountProviders = CSettingsWidgetFactory::GetAccounts(
                         *((struct AppInfo **)this + 8),
                         (struct CSettingsWidget ***)this + 20,
                         (unsigned int *)this + 42,
                         (unsigned __int16 **)this + 26);
    if ( AccountProviders >= 0 )
    {
      AccountProviders = CSettingsWidgetFactory::GetCredentials(
                           *((struct AppInfo **)this + 8),
                           (struct CSettingsWidget ***)this + 22,
                           (unsigned int *)this + 46);
      if ( AccountProviders >= 0 )
      {
        v4 = (struct AppInfo *)*((_QWORD *)this + 8);
        LODWORD(v8) = 0;
        if ( (int)CSettingsWidgetFactory::GetAccountProvidersSize(v4, (unsigned int *)&v8) < 0 )
          goto LABEL_17;
        if ( *((_DWORD *)this + 42) || *((_DWORD *)this + 46) )
        {
          if ( (_DWORD)v8 )
          {
            v5 = 1;
LABEL_16:
            v6 = (struct AppInfo *)*((_QWORD *)this + 8);
            *((_BYTE *)this + 156) = v5;
            CSettingsWidgetFactory::GetAccountCommands(
              v6,
              (struct CSettingsWidget ***)this + 24,
              (unsigned int *)this + 50);
            goto LABEL_17;
          }
        }
        else if ( (_DWORD)v8 )
        {
          *((_BYTE *)this + 156) = 0;
          *((_BYTE *)this + 232) = 1;
          CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, (unsigned int *)this + 42);
          CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 22, (unsigned int *)this + 46);
          goto LABEL_17;
        }
        v5 = 0;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, (unsigned int *)this + 42);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 22, (unsigned int *)this + 46);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 24, (unsigned int *)this + 50);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    return (unsigned int)AccountProviders;
  McTemplateU0q(
    (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
    (__int64)&Accounts_LoadAppWidgets_FailureInfo,
    AccountProviders);
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Accounts_LoadAppWidgets_Stop);
  return (unsigned int)AccountProviders;
}
