/*
 * XREFs of ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180385518
 * Callers:
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x18037DC4C (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18037E078 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x18037E790 (-WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803848CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180456C58 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetApplicationCommands(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets,
        bool *pfEnableAccounts)
{
  CSettingsWidget ***v6; // rbx
  unsigned int v8; // r14d
  int v9; // edi
  CSettingsWidget **v10; // r12
  HWND__ *hWndSource; // rcx
  int v12; // ebx
  unsigned int i; // ebx
  HWND__ *v14; // rcx
  unsigned int uiIndex; // edx
  __int64 v16; // rcx
  tagSETTING_COMMAND *obj; // rcx
  CCoTaskMemPtr<tagSETTING_COMMAND> sprgSettingsCommands; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSettings> spImmersiveSettings; // [rsp+38h] [rbp-48h] BYREF
  CSettingsWidget *pSettingItemWidget; // [rsp+40h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCommandLabel; // [rsp+48h] [rbp-38h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+60h] [rbp-20h] BYREF
  CSettingsWidget **cSettingsCommands; // [rsp+D0h] [rbp+50h] BYREF
  int fEnableAccounts; // [rsp+D8h] [rbp+58h] BYREF

  *prgWidgets = 0LL;
  *pcWidgets = 0;
  v6 = prgWidgets;
  if ( pfEnableAccounts )
    *pfEnableAccounts = 0;
  cSettingsCommands = 0LL;
  v8 = 0;
  if ( is_mul_ok(8uLL, 8uLL) )
  {
    v9 = CTCoAllocPolicy::Alloc((void *)8, 1, 0x40uLL, (void **)&cSettingsCommands);
    if ( v9 >= 0 )
    {
      v10 = cSettingsCommands;
      if ( pAppInfo->_context == SettingsContext_ImmersiveApplication )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
          &rpcTimeout,
          pAppInfo->_spszPackageMoniker._pszStringData,
          0x1770u);
        hWndSource = pAppInfo->_hWndSource;
        spImmersiveSettings.ptr_ = 0LL;
        if ( (int)CoreQueryWindowService(
                    hWndSource,
                    &IID_IImmersiveSettings,
                    &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71,
                    &spImmersiveSettings) >= 0 )
        {
          v9 = 0;
          if ( spImmersiveSettings.ptr_->RequestCommands(spImmersiveSettings.ptr_) >= 0 )
          {
            sprgSettingsCommands._obj = 0LL;
            LODWORD(cSettingsCommands) = 0;
            v12 = spImmersiveSettings.ptr_->QueryCachedSettingsCommands(
                    spImmersiveSettings.ptr_,
                    (tagSETTING_COMMAND **)&sprgSettingsCommands,
                    (unsigned int *)&cSettingsCommands,
                    &fEnableAccounts);
            CBaseRPCTimeout::Disarm(&rpcTimeout);
            if ( v12 >= 0 )
            {
              if ( pfEnableAccounts )
                *pfEnableAccounts = fEnableAccounts != 0;
              CSettingsSqm::WriteApplicationProvidedEntryPoints(
                pAppInfo->_spszPackageMoniker._pszStringData,
                pAppInfo->_spszAppId._pszStringData,
                sprgSettingsCommands._obj,
                (unsigned int)cSettingsCommands);
              for ( i = 0; i < (unsigned int)cSettingsCommands; ++i )
              {
                if ( v8 >= 8 )
                  break;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                  McTemplateU0z(
                    &MICROSOFT_TWINUI_PUBLISHER_Context,
                    &Settings_GetAppCommands_Info,
                    (const _GUID *)sprgSettingsCommands._obj[i].pszCommand);
                v14 = pAppInfo->_hWndSource;
                spszCommandLabel._cchStringDataCapacity = -1LL;
                spszCommandLabel._cchStringData = -1LL;
                uiIndex = sprgSettingsCommands._obj[i].uiIndex;
                spszCommandLabel._pszStringData = sprgSettingsCommands._obj[i].pszCommand;
                if ( CSettingItemActionWidget::Create(
                       v14,
                       uiIndex,
                       spszCommandLabel._pszStringData,
                       &pSettingItemWidget) >= 0 )
                {
                  v16 = v8++;
                  v10[v16] = pSettingItemWidget;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCommandLabel);
              }
            }
            obj = sprgSettingsCommands._obj;
            sprgSettingsCommands._obj = 0LL;
            CoTaskMemFree(obj);
            v6 = prgWidgets;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveSettings);
        CBaseRPCTimeout::Disarm(&rpcTimeout);
      }
      *v6 = v10;
      *pcWidgets = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
