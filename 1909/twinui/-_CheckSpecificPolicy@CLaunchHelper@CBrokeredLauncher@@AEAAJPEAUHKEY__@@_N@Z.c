/*
 * XREFs of ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x18016183C
 * Callers:
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161400 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(
        CBrokeredLauncher::CLaunchHelper *this,
        HKEY a2,
        char a3)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  __int64 v9; // r8
  void *v10; // rdx
  int v11; // ebx
  HKEY v12; // rcx
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v5 = 0;
  hKey[0] = 0LL;
  v6 = RegOpenKeyExW(a2, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\Associations", 0, 0x20019u, hKey);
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
  Data = 0;
  cbData = 4;
  v7 = (const WCHAR *)L"BlockFileElevation";
  if ( !a3 )
    v7 = L"BlockProtocolElevation";
  v8 = RegQueryValueExW(hKey[0], v7, 0LL, 0LL, (LPBYTE)&Data, &cbData);
  if ( !v8 )
  {
    if ( Data != 1 )
      goto LABEL_22;
    v5 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFBu);
    if ( a3 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v10 = &AssociationLaunch_FileLaunch_DesktopAppsDisabled;
LABEL_11:
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v10, v9);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      v10 = &AssociationLaunch_UriLaunch_DesktopAppsDisabled;
      goto LABEL_11;
    }
    *((_DWORD *)this + 24) = 3;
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
  v12 = hKey[0];
  hKey[0] = 0LL;
  if ( v12 )
    RegCloseKey(v12);
  return v5;
}
