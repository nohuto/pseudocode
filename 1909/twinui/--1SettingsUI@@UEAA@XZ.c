/*
 * XREFs of ??1SettingsUI@@UEAA@XZ @ 0x180379FA4
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z @ 0x18037A060 (--_ESettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A7BC (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this, __int64 a2, __int64 a3)
{
  char *v4; // rdi
  CSafeElementProxy *v5; // rcx

  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  v4 = (char *)this + 232;
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  v5 = (CSafeElementProxy *)*((_QWORD *)this + 29);
  if ( v5 )
    CSafeElementProxy::Detach(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLifetime_Stop, a3);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
