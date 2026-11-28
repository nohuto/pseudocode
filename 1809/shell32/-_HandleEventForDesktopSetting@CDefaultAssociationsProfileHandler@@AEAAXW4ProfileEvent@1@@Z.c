/*
 * XREFs of ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18006256C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180061BA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BD0F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x180062320 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEAUHKEY__@@PEBG1.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803BCD88 (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x1803BE2D4 (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEBG@Z.c)
 */

void __fastcall CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(__int64 a1, __int64 a2)
{
  int v2; // esi
  int DesktopSettingRegkey; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  _DWORD v11[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = a2;
  if ( !*(_DWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    DesktopSettingRegkey = CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                             a1,
                             a2,
                             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"StoreAppsOnTaskbar");
    v6 = *(unsigned int *)(a1 + 16);
    v7 = DesktopSettingRegkey;
    *(_DWORD *)(a1 + 20) = DesktopSettingRegkey;
    if ( !(_DWORD)v6 || !DesktopSettingRegkey )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)(a1 + 16) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
                                 v6,
                                 L"GoToDesktopOnSignIn");
        *(_DWORD *)(a1 + 20) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
                                 v8,
                                 L"ShowWindowsStoreAppsOnTaskbar");
        v9 = *(_DWORD *)(a1 + 16);
      }
      else
      {
        v9 = v6;
        if ( !v2 && (_DWORD)v6 == 1 && !v7 )
          *(_DWORD *)(a1 + 20) = 1;
      }
      if ( !v9 || (v10 = *(unsigned int *)(a1 + 20), !(_DWORD)v10) )
      {
        if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1LL) )
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 2;
          v10 = *(unsigned int *)(a1 + 20);
          if ( !(_DWORD)v10 )
          {
            *(_DWORD *)(a1 + 20) = 2;
            v10 = 2LL;
          }
        }
        else
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 1;
          v10 = *(unsigned int *)(a1 + 20);
          if ( !(_DWORD)v10 )
          {
            *(_DWORD *)(a1 + 20) = 1;
            v10 = 1LL;
          }
        }
      }
      if ( v7 != (_DWORD)v10 )
      {
        v11[0] = v10 == 1;
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"StoreAppsOnTaskbar",
          4u,
          v11,
          4u);
      }
      if ( !(unsigned int)CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                            v10,
                            v5,
                            L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                            L"TabsStickyMode") )
      {
        v11[0] = 1;
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
          L"TabsStickyMode",
          4u,
          v11,
          4u);
      }
    }
  }
}
