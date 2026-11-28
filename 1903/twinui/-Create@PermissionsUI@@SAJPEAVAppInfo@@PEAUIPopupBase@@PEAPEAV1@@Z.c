/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x180454CCC
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18037DA5C (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CreateSettingsPopup @ 0x18037EF8C (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x18045447C (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180454E4C (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall PermissionsUI::Create(AppInfo *pAppInfo, IPopupBase *pPreviousWindow, PermissionsUI **ppUI)
{
  int SettingsPopup; // edi
  const _GUID *v8; // r8
  PermissionsUI *v9; // rax
  PermissionsUI *v10; // rsi
  IPopupWindow *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> spPopup; // [rsp+20h] [rbp-148h] BYREF
  wchar_t szTitle[128]; // [rsp+30h] [rbp-138h] BYREF

  *ppUI = 0LL;
  if ( !pAppInfo )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLaunch_Start, (const _GUID *)ppUI);
  LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1591u, szTitle, 128);
  spPopup.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopup);
  SettingsPopup = CreateSettingsPopup(szTitle, pPreviousWindow, &spPopup.ptr_);
  if ( SettingsPopup >= 0 )
  {
    v9 = (PermissionsUI *)DirectUI::HAllocAndZero(0xE8uLL);
    v10 = v9;
    if ( v9 )
    {
      PermissionsUI::PermissionsUI(v9);
      ptr = spPopup.ptr_;
      SettingsPopup = PermissionsUI::Initialize(v10, pAppInfo, spPopup.ptr_);
      if ( SettingsPopup >= 0 && (SettingsPopup = ptr->SetDUIContent(ptr, v10), SettingsPopup >= 0) )
        *ppUI = v10;
      else
        DirectUI::Element::Destroy(v10, 0);
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLaunch_Stop, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopup);
  return (unsigned int)SettingsPopup;
}
