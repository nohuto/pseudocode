/*
 * XREFs of ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803870D8
 * Callers:
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x180386D2C (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x180386E70 (-CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSetting.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x180386FA0 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180386780 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180386CF8 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CAccountItemWidget::Initialize(
        CAccountItemWidget *this,
        AppInfo *pAppInfo,
        CIconCache *pIconCache,
        unsigned __int32 eType,
        unsigned int uiIndex,
        wchar_t *pszProviderName,
        wchar_t *pszIconFile,
        wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions)
{
  const wchar_t *v14; // r8
  signed int v15; // ebx
  _DWORD *v16; // rax
  __int128 v18; // [rsp+60h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccId; // [rsp+70h] [rbp-28h] BYREF

  memset(&spszAccId, 0, sizeof(spszAccId));
  if ( eType )
  {
    v14 = L"eApplicationAccountButton";
    if ( eType != 1 )
      v14 = L"eApplicationCredentialButton";
  }
  else
  {
    v14 = L"eApplicationAccountProviderButton";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &spszAccId,
    (wchar_t *)L"%s%u",
    v14,
    uiIndex + 1);
  *(_QWORD *)&v18 = pAppInfo->_hWndSource;
  *((_QWORD *)&v18 + 1) = __PAIR64__(eType, uiIndex);
  v15 = CAccountWidget::Initialize(
          this,
          pIconCache,
          uiIndex,
          pAppInfo,
          (ACCOUNT_CMD_TYPE)eType,
          spszAccId._pszStringData,
          pszProviderName,
          pszIconFile,
          pszUserName,
          eAccountState,
          eActions);
  if ( v15 >= 0 )
  {
    v16 = operator new(0x20uLL, &std::nothrow);
    if ( v16 )
    {
      *(_QWORD *)v16 = ISafeElementProxyInvokeHelper::`vftable';
      *(_QWORD *)v16 = SettingsInvokeHelper__lambda_b619fd2409beff434e2a7f791af964b9___::_vftable_;
      v16[2] = 1;
      *((_OWORD *)v16 + 1) = v18;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(&this->_spfAction, (ICommandInvoker *)v16);
    v15 = this->_spfAction.ptr_ == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccId);
  return (unsigned int)v15;
}
