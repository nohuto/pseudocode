/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x1803EEAA8
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1803EEB40 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this)
{
  CSafeElementProxy **v2; // rdi
  CSafeElementProxy *v3; // rcx

  v2 = (CSafeElementProxy **)((char *)this + 216);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  v3 = (CSafeElementProxy *)*((_QWORD *)this + 27);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLifetime_Stop);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  if ( *((int *)this + 48) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)&g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 48) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
