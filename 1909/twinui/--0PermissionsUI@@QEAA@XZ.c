/*
 * XREFs of ??0PermissionsUI@@QEAA@XZ @ 0x180453B3C
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18045438C (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     IsComCtl32Present @ 0x1800B6FEC (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

PermissionsUI *__fastcall PermissionsUI::PermissionsUI(PermissionsUI *this)
{
  char v2; // al
  __int64 v3; // r8

  DirectUI::Element::Element(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  *((_DWORD *)this + 52) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread((__int64)&g_PermissionsDUIResourceManager, 0x10002u);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLifetime_Start, v3);
  return this;
}
