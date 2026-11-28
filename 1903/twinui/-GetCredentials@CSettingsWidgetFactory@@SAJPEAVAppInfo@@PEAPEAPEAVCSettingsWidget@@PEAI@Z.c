/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385738
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803818D4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     McTemplateU0zz @ 0x18017A02C (McTemplateU0zz.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803848CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803859E8 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x180385C04 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x18038691C (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x180386FA0 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets)
{
  unsigned int *v3; // rsi
  CSettingsWidget ***v4; // r15
  bool v6; // zf
  int v7; // ebx
  CSettingsWidget *v8; // rdi
  unsigned int v9; // r14d
  HWND__ *hWndSource; // rcx
  _MCGEN_TRACE_CONTEXT *v11; // rcx
  tagACCOUNT_SETTING *obj; // r12
  __int64 v13; // rsi
  tagACCOUNT_SETTING *v14; // rcx
  CSettingsWidget *pCredentialWidget; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+48h] [rbp-21h] BYREF
  CIconCache spIconCache; // [rsp+50h] [rbp-19h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+60h] [rbp-9h] BYREF
  unsigned int cCredentials; // [rsp+D0h] [rbp+67h] BYREF
  CSettingsWidget ***v21; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v22; // [rsp+E0h] [rbp+77h]
  CCoTaskMemPtr<tagACCOUNT_SETTING> sprgCredentials; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = pcWidgets;
  v21 = prgWidgets;
  v3 = pcWidgets;
  *prgWidgets = 0LL;
  v4 = prgWidgets;
  *pcWidgets = 0;
  v6 = pAppInfo->_context == SettingsContext_ImmersiveApplication;
  v7 = 0;
  v8 = 0LL;
  pCredentialWidget = 0LL;
  v9 = 0;
  if ( !v6 )
    goto LABEL_20;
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
    sprgCredentials._obj = 0LL;
    cCredentials = 0;
    v7 = spImmersiveAccountsSettings.ptr_->QueryCachedCredentials(
           spImmersiveAccountsSettings.ptr_,
           (tagACCOUNT_SETTING **)&sprgCredentials,
           &cCredentials);
    CBaseRPCTimeout::Disarm(&rpcTimeout);
    if ( v7 >= 0 )
    {
      spIconCache._pCache = 0LL;
      *(_QWORD *)&spIconCache._nMaxElements = 0LL;
      v7 = CIconCache::Initialize(&spIconCache, cCredentials);
      if ( v7 >= 0 )
      {
        if ( is_mul_ok(cCredentials, 8uLL) )
        {
          v7 = CTCoAllocPolicy::Alloc((void *)cCredentials, 1, 8LL * cCredentials, (void **)&pCredentialWidget);
          if ( v7 >= 0 && (obj = sprgCredentials._obj, v13 = 0LL, cCredentials) )
          {
            v8 = pCredentialWidget;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                McTemplateU0zz(
                  v11,
                  &Accounts_GetCredentialCommands_Info,
                  (const _GUID *)obj[v13].provider.pszLabel,
                  (const _GUID *)obj[v13].pszUserName);
              if ( CAccountItemWidget::CreateCredential(
                     pAppInfo,
                     &spIconCache,
                     v13,
                     obj[v13].type,
                     obj[v13].provider.pszLabel,
                     obj[v13].pszUserName,
                     &pCredentialWidget) >= 0 )
              {
                v11 = (_MCGEN_TRACE_CONTEXT *)v9++;
                v8[(_QWORD)v11].__vftable = (CSettingsWidget_vtbl *)pCredentialWidget;
              }
              v13 = (unsigned int)(v13 + 1);
            }
            while ( (unsigned int)v13 < cCredentials );
            v4 = v21;
          }
          else
          {
            v8 = pCredentialWidget;
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
      CIconCache::Clear(&spIconCache);
      v3 = v22;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(sprgCredentials._obj, cCredentials);
    v14 = sprgCredentials._obj;
    sprgCredentials._obj = 0LL;
    CoTaskMemFree(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAccountsSettings);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  if ( v7 >= 0 )
  {
LABEL_20:
    *v4 = (CSettingsWidget **)v8;
    *v3 = v9;
  }
  return (unsigned int)v7;
}
