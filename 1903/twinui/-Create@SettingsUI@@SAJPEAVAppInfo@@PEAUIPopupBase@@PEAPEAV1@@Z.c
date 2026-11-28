/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18037B274
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18037AA10 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x18037AD5C (--0SettingsUI@@QEAA@XZ.c)
 *     CreateInAppSettingsPopup @ 0x18037B3D8 (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18037B51C (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall SettingsUI::Create(AppInfo *pAppInfo, IPopupWindow *ppUI, SettingsUI **a3)
{
  int v6; // edi
  const _GUID *v7; // r8
  IPopupBase *v8; // r8
  SettingsUI *v9; // rax
  SettingsUI *v10; // rsi
  IPopupWindow *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > settingHeaderText; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> popupWindow; // [rsp+68h] [rbp+10h] BYREF

  popupWindow.ptr_ = ppUI;
  *a3 = 0LL;
  if ( !pAppInfo )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLaunch_Start, (const _GUID *)a3);
  memset(&settingHeaderText, 0, sizeof(settingHeaderText));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         &settingHeaderText,
         (HMODULE)&CLSID_OpenControlPanel,
         0x15F5u);
  if ( v6 >= 0 )
  {
    popupWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupWindow);
    v6 = CreateInAppSettingsPopup(pAppInfo->_hWndForeground, settingHeaderText._pszStringData, v8, &popupWindow.ptr_);
    if ( v6 >= 0 )
    {
      v9 = (SettingsUI *)DirectUI::HAllocAndZero(0x100uLL);
      v10 = v9;
      if ( v9 )
      {
        SettingsUI::SettingsUI(v9);
        ptr = popupWindow.ptr_;
        v6 = SettingsUI::Initialize(v10, pAppInfo, popupWindow.ptr_);
        if ( v6 >= 0 && (v6 = ptr->SetDUIContent(ptr, v10), v6 >= 0) )
          *a3 = v10;
        else
          DirectUI::Element::Destroy(v10, 0);
      }
      else
      {
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupWindow);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLaunch_Stop, v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&settingHeaderText);
  return (unsigned int)v6;
}
