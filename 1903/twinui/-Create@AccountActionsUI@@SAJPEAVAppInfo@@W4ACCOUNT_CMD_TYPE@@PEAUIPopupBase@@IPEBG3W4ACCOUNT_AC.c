/*
 * XREFs of ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1803825FC
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037FA70 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CreateSettingsPopup @ 0x18037EF8C (CreateSettingsPopup.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1803822C0 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x18038279C (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 */

__int64 __fastcall AccountActionsUI::Create(
        AppInfo *pAppInfo,
        ACCOUNT_CMD_TYPE eType,
        IPopupBase *pPreviousWindow,
        unsigned int uiAccountIndex,
        wchar_t *pszProviderName,
        wchar_t *pszUserName,
        ACCOUNT_ACTION actions,
        AccountActionsUI **ppUI)
{
  AccountActionsUI **v8; // r14
  int v13; // esi
  AccountActionsUI *v14; // rax
  AccountActionsUI *v15; // rdi
  AccountActionsUI **v16; // rbx
  int v17; // ebp
  int v18; // ebp
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccountHeaderText; // [rsp+40h] [rbp-38h] BYREF

  v8 = ppUI;
  *ppUI = 0LL;
  if ( pAppInfo )
  {
    memset(&spszAccountHeaderText, 0, sizeof(spszAccountHeaderText));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            &spszAccountHeaderText,
            (HMODULE)&CLSID_OpenControlPanel,
            0x2CBCu);
    if ( v13 >= 0 )
    {
      ppUI = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppUI);
      if ( (int)CreateSettingsPopup(spszAccountHeaderText._pszStringData, pPreviousWindow, (IPopupWindow **)&ppUI) >= 0 )
      {
        v14 = (AccountActionsUI *)DirectUI::HAllocAndZero(0x160uLL);
        v15 = v14;
        if ( v14 )
        {
          AccountActionsUI::AccountActionsUI(v14);
          v16 = ppUI;
          v17 = AccountActionsUI::Initialize(
                  v15,
                  pAppInfo,
                  eType,
                  (IPopupWindow *)ppUI,
                  uiAccountIndex,
                  pszProviderName,
                  pszUserName,
                  actions);
          if ( v17 >= 0
            && (v18 = ((__int64 (__fastcall *)(AccountActionsUI **, AccountActionsUI *))(*v16)->_peLastActionButton)(
                        v16,
                        v15),
                v18 >= 0) )
          {
            *v8 = v15;
          }
          else
          {
            DirectUI::Element::Destroy(v15, 0);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppUI);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccountHeaderText);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
