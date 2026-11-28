/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180384DD8
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803818D4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803848CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180387538 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets)
{
  CSettingsWidget ***v4; // rdi
  unsigned int v6; // esi
  int v7; // ebx
  CSettingsWidget **v8; // r14
  HWND__ *hWndSource; // rcx
  unsigned int i; // edi
  HWND__ *v11; // rcx
  __int64 v12; // rcx
  wchar_t **obj; // rcx
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+20h] [rbp-40h] BYREF
  CSettingsWidget *pSettingItemWidget; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCommandLabel; // [rsp+30h] [rbp-30h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+48h] [rbp-18h] BYREF
  CSettingsWidget **cCommands; // [rsp+B0h] [rbp+50h] BYREF
  CCoTaskMemPtr<unsigned short *> sprgCommands; // [rsp+B8h] [rbp+58h] BYREF

  *prgWidgets = 0LL;
  v4 = prgWidgets;
  *pcWidgets = 0;
  v6 = 0;
  cCommands = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v7 = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, (void **)&cCommands);
    if ( v7 >= 0 )
    {
      v8 = cCommands;
      if ( pAppInfo->_context == SettingsContext_ImmersiveApplication )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
          &rpcTimeout,
          pAppInfo->_spszPackageMoniker._pszStringData,
          0xBB8u);
        hWndSource = pAppInfo->_hWndSource;
        spImmersiveAccountsSettings.ptr_ = 0LL;
        v7 = CoreQueryWindowService(
               hWndSource,
               &IID_IImmersiveAccountsSettings,
               &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
               &spImmersiveAccountsSettings);
        if ( v7 >= 0 )
        {
          sprgCommands._obj = 0LL;
          LODWORD(cCommands) = 0;
          v7 = spImmersiveAccountsSettings.ptr_->QueryCachedCommands(
                 spImmersiveAccountsSettings.ptr_,
                 (wchar_t ***)&sprgCommands,
                 (unsigned int *)&cCommands);
          CBaseRPCTimeout::Disarm(&rpcTimeout);
          if ( v7 >= 0 )
          {
            for ( i = 0; i < (unsigned int)cCommands; ++i )
            {
              if ( v6 >= 5 )
                break;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                McTemplateU0z(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Accounts_GetCommands_Info,
                  (const _GUID *)sprgCommands._obj[i]);
              v11 = pAppInfo->_hWndSource;
              spszCommandLabel._cchStringDataCapacity = -1LL;
              spszCommandLabel._cchStringData = -1LL;
              spszCommandLabel._pszStringData = sprgCommands._obj[i];
              if ( CCommandItemWidget::CreateCommand(v11, i, spszCommandLabel._pszStringData, &pSettingItemWidget) >= 0 )
              {
                v12 = v6++;
                v8[v12] = pSettingItemWidget;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCommandLabel);
            }
            v4 = prgWidgets;
          }
          obj = sprgCommands._obj;
          sprgCommands._obj = 0LL;
          CoTaskMemFree(obj);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAccountsSettings);
        CBaseRPCTimeout::Disarm(&rpcTimeout);
      }
      if ( v7 >= 0 )
      {
        *v4 = v8;
        *pcWidgets = v6;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
