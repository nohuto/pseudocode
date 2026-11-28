/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18036FF64
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18036F830 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18036FE58 (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x18036FF14 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const WCHAR *a3)
{
  int v3; // ebx
  __int64 v4; // rsi
  char *i; // rdi
  float v6; // xmm6_4
  bool v7; // dl
  float v8; // xmm0_4
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 0LL;
  for ( i = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
        *(_DWORD *)i != (_DWORD)a1;
        i += 24 )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (_DWORD)v4 )
      return v3 == 1;
  }
  v6 = *((float *)i + 1);
  if ( i[12]
    && (a3 = (const WCHAR *)*((_QWORD *)i + 2)) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v4]
    && SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         a3,
         &v10) >= 0
    && v10 )
  {
    v7 = 0;
    v8 = (float)(int)v10 / 1000.0;
    a1 = (Windows::Internal::DeviceCapabilitiesW *)(unsigned int)(*((_DWORD *)i + 2) - 4);
    if ( *((_DWORD *)i + 2) == 4 )
    {
      v7 = v8 > v6;
    }
    else if ( *((_DWORD *)i + 2) == 5 )
    {
      v7 = v6 >= v8;
    }
    v3 = !v7 + 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v4] = 1;
  }
  if ( !v3 )
    v3 = 2
       - (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
            a1,
            a2,
            (enum tagCONDITION_OPERATION)a3) != 0);
  return v3 == 1;
}
