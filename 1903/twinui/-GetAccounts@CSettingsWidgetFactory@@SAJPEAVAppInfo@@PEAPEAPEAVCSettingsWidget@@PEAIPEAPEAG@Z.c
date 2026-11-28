/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803852A0
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803818D4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     McTemplateU0zz @ 0x18017A02C (McTemplateU0zz.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803848CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803859E8 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x180385C04 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x18038691C (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x180386D2C (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets,
        wchar_t **ppszDescription)
{
  wchar_t **v5; // rdi
  unsigned int *v6; // r14
  CSettingsWidget ***v7; // r12
  int v8; // ebx
  IImmersiveAccountsSettings *ptr; // rsi
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int64 cchStringData; // rax
  HWND__ *hWndSource; // rcx
  CIconCache::_tagCacheElement *pCache; // rbx
  unsigned int v15; // edi
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  CSettingsWidget *v17; // r14
  CSettingsWidget *v18; // rcx
  CSettingsWidget *pAccountItemWidget; // [rsp+58h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+60h] [rbp-41h] BYREF
  CIconCache spIconCache; // [rsp+68h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+78h] [rbp-29h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+90h] [rbp-11h] BYREF
  unsigned int cAccounts; // [rsp+108h] [rbp+67h] BYREF
  CSettingsWidget ***v26; // [rsp+110h] [rbp+6Fh]
  unsigned int *v27; // [rsp+118h] [rbp+77h]
  wchar_t **v28; // [rsp+120h] [rbp+7Fh]

  v28 = ppszDescription;
  v27 = pcWidgets;
  v26 = prgWidgets;
  v5 = ppszDescription;
  v6 = pcWidgets;
  *prgWidgets = 0LL;
  v7 = prgWidgets;
  *pcWidgets = 0;
  v8 = 0;
  *ppszDescription = 0LL;
  ptr = 0LL;
  v10 = pAppInfo->_context == SettingsContext_ImmersiveApplication;
  v11 = 0;
  spImmersiveAccountsSettings.ptr_ = 0LL;
  cchStringData = 0LL;
  spszDescription._cchStringData = 0LL;
  spszDescription._cchStringDataCapacity = 0LL;
  *(_QWORD *)&rpcTimeout._dwThreadId = 0LL;
  if ( !v10 )
    goto LABEL_21;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    (CImmersiveDebuggerAwareRPCTimeout *)&rpcTimeout._hrCancelEnabled,
    pAppInfo->_spszPackageMoniker._pszStringData,
    0xBB8u);
  hWndSource = pAppInfo->_hWndSource;
  spIconCache._pCache = 0LL;
  v8 = CoreQueryWindowService(
         hWndSource,
         &IID_IImmersiveAccountsSettings,
         &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
         &spIconCache);
  if ( v8 >= 0 )
  {
    pAccountItemWidget = 0LL;
    cAccounts = 0;
    pCache = spIconCache._pCache;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDescription._cchStringData);
    spszDescription._cchStringDataCapacity = -1LL;
    *(_QWORD *)&rpcTimeout._dwThreadId = -1LL;
    v8 = (*((__int64 (__fastcall **)(CIconCache::_tagCacheElement *, CSettingsWidget **, unsigned int *, unsigned __int64 *))pCache->pszPath
          + 7))(
           pCache,
           &pAccountItemWidget,
           &cAccounts,
           &spszDescription._cchStringData);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
    if ( v8 >= 0 )
    {
      v15 = 0;
      *(_QWORD *)&spIconCache._nMaxElements = 0LL;
      spszDescription._pszStringData = 0LL;
      v8 = CIconCache::Initialize((CIconCache *)&spIconCache._nMaxElements, cAccounts);
      if ( v8 >= 0 )
      {
        if ( is_mul_ok(cAccounts, 8uLL) )
        {
          v8 = CTCoAllocPolicy::Alloc((void *)cAccounts, 1, 8LL * cAccounts, (void **)&spImmersiveAccountsSettings.ptr_);
          if ( v8 >= 0 && (v17 = pAccountItemWidget, cAccounts) )
          {
            ptr = spImmersiveAccountsSettings.ptr_;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                McTemplateU0zz(
                  v16,
                  &Accounts_GetAccountCommands_Info,
                  (const _GUID *)v17[5 * v15].__vftable,
                  (const _GUID *)v17[5 * v15 + 2].__vftable);
              if ( CAccountItemWidget::CreateAccount(
                     pAppInfo,
                     (CIconCache *)&spIconCache._nMaxElements,
                     v15,
                     (const wchar_t *)v17[5 * v15].__vftable,
                     (const wchar_t *)v17[5 * v15 + 1].__vftable,
                     (const wchar_t *)v17[5 * v15 + 2].__vftable,
                     (tagACCOUNTSTATE)v17[5 * v15 + 3].__vftable,
                     SHIDWORD(v17[5 * v15 + 3].__vftable),
                     (CSettingsWidget **)&spImmersiveAccountsSettings) >= 0 )
              {
                v16 = (_MCGEN_TRACE_CONTEXT *)v11++;
                ptr[(_QWORD)v16].__vftable = (IImmersiveAccountsSettings_vtbl *)spImmersiveAccountsSettings.ptr_;
              }
              ++v15;
            }
            while ( v15 < cAccounts );
            v7 = v26;
          }
          else
          {
            ptr = spImmersiveAccountsSettings.ptr_;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)&spIconCache._nMaxElements);
      v5 = v28;
      v6 = v27;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((tagACCOUNT_SETTING *)pAccountItemWidget, cAccounts);
    v18 = pAccountItemWidget;
    pAccountItemWidget = 0LL;
    CoTaskMemFree(v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIconCache);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
  if ( v8 >= 0 )
  {
    cchStringData = spszDescription._cchStringData;
LABEL_21:
    *v7 = (CSettingsWidget **)ptr;
    *v6 = v11;
    *v5 = (wchar_t *)cchStringData;
    spszDescription._cchStringData = 0LL;
    *(_QWORD *)&rpcTimeout._dwThreadId = 0LL;
    spszDescription._cchStringDataCapacity = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDescription._cchStringData);
  return (unsigned int)v8;
}
