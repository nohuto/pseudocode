/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x18042226C
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x180422340 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B990 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000CD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  CSafeElementProxy *v5; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (CSafeElementProxy **)((char *)this + 224);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  v5 = (CSafeElementProxy *)*((_QWORD *)this + 28);
  if ( v5 )
    CSafeElementProxy::Detach(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLifetime_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 27);
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
