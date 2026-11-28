/*
 * XREFs of ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x18016236C
 * Callers:
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161F30 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(
        CBrokeredLauncher::CLaunchHelper *this,
        HKEY hkeyRoot,
        bool fFile)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  const _GUID *v9; // r8
  const _EVENT_DESCRIPTOR *v10; // rdx
  int v11; // ebx
  HKEY__ *obj; // rcx
  unsigned int cbSize; // [rsp+30h] [rbp-28h] BYREF
  CAutoHandle<HKEY__ *> shKeyDesktopPolicy; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]
  unsigned int dwBlockValue; // [rsp+78h] [rbp+20h] BYREF

  v16 = -2LL;
  v5 = 0;
  shKeyDesktopPolicy._obj = 0LL;
  v6 = RegOpenKeyExW(
         hkeyRoot,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\Associations",
         0,
         0x20019u,
         &shKeyDesktopPolicy._obj);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 2) <= 1 )
      goto LABEL_22;
    if ( v6 <= 0 )
    {
      v5 = v6;
      goto LABEL_22;
    }
    v11 = (unsigned __int16)v6;
    goto LABEL_21;
  }
  dwBlockValue = 0;
  cbSize = 4;
  v7 = L"BlockFileElevation";
  if ( !fFile )
    v7 = L"BlockProtocolElevation";
  v8 = RegQueryValueExW(shKeyDesktopPolicy._obj, v7, 0LL, 0LL, (LPBYTE)&dwBlockValue, &cbSize);
  if ( !v8 )
  {
    if ( dwBlockValue != 1 )
      goto LABEL_22;
    v5 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFBu);
    if ( fFile )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      {
        v10 = &AssociationLaunch_FileLaunch_DesktopAppsDisabled;
LABEL_11:
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v10, v9);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
    {
      v10 = &AssociationLaunch_UriLaunch_DesktopAppsDisabled;
      goto LABEL_11;
    }
    this->_sqmStatus = BlockedByGroupPolicy;
    goto LABEL_22;
  }
  if ( v8 != 2 )
  {
    if ( v8 <= 0 )
    {
      v5 = v8;
      goto LABEL_22;
    }
    v11 = (unsigned __int16)v8;
LABEL_21:
    v5 = v11 | 0x80070000;
  }
LABEL_22:
  obj = shKeyDesktopPolicy._obj;
  shKeyDesktopPolicy._obj = 0LL;
  if ( obj )
    RegCloseKey(obj);
  return v5;
}
