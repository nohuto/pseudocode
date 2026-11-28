/*
 * XREFs of ??1SettingsUI@@UEAA@XZ @ 0x1802F9CBC
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z @ 0x1802F9D60 (--_ESettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this)
{
  char *v2; // rdi
  CSafeElementProxy *v3; // rcx

  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  v2 = (char *)this + 224;
  *((_QWORD *)this + 24) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  v3 = (CSafeElementProxy *)*((_QWORD *)this + 28);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLifetime_Stop);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SettingsDUIResourceManager);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
