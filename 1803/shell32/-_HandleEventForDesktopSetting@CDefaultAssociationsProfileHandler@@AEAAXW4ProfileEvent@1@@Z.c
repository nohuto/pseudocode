/*
 * XREFs of ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1803583EC
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180356C60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180356E00 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803567B4 (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x1803585C0 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEAUHKEY__@@PEBG1.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x180358618 (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEBG@Z.c)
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
  BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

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
        if ( Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1) )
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
        *(_DWORD *)v11 = v10 == 1;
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
        *(_DWORD *)v11 = 1;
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
