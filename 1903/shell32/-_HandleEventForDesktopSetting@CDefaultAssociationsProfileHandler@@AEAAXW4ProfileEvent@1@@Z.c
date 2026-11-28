/*
 * XREFs of ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800332C8
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BB760 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x180033340 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEAUHKEY__@@PEBG1.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803BB3F0 (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x1803BCAA4 (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEBG@Z.c)
 */

void __fastcall CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(__int64 a1, __int64 a2)
{
  int v2; // edi
  int DesktopSettingRegkey; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax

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
      if ( !v9 || (v10 = *(_DWORD *)(a1 + 20)) == 0 )
      {
        if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1LL) )
        {
          v6 = 2LL;
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 2;
          v10 = *(_DWORD *)(a1 + 20);
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 20) = 2;
            v10 = 2;
          }
        }
        else
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 1;
          v10 = *(_DWORD *)(a1 + 20);
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 20) = 1;
            v10 = 1;
          }
        }
      }
      if ( v7 != v10 )
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"StoreAppsOnTaskbar",
          v10 == 1);
      if ( !(unsigned int)CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                            v6,
                            v5,
                            L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                            L"TabsStickyMode") )
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
          L"TabsStickyMode",
          1u);
    }
  }
}
