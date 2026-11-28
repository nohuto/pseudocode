/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803BB624
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180075220 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803BB3F0 (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1803BB5AC (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  char *v4; // rdi
  __int64 v5; // rsi
  float v6; // xmm6_4
  bool v7; // dl
  float v8; // xmm0_4
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = (char *)&unk_1805AEBB0;
  v5 = 0LL;
  while ( *(_DWORD *)v4 != (_DWORD)a1 )
  {
    v5 = (unsigned int)(v5 + 1);
    v4 += 24;
    if ( (_DWORD)v5 )
      return v3 == 1;
  }
  v6 = *((float *)v4 + 1);
  if ( v4[12]
    && (a3 = (const unsigned __int16 *)*((_QWORD *)v4 + 2)) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v5]
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v10) >= 0
    && v10 )
  {
    v7 = 0;
    v8 = (float)(int)v10 / 1000.0;
    a1 = (Windows::Internal::DeviceCapabilitiesW *)(unsigned int)(*((_DWORD *)v4 + 2) - 4);
    if ( *((_DWORD *)v4 + 2) == 4 )
    {
      v7 = v8 > v6;
    }
    else if ( *((_DWORD *)v4 + 2) == 5 )
    {
      v7 = v6 >= v8;
    }
    v3 = !v7 + 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v5] = 1;
  }
  if ( !v3 )
    v3 = 2
       - (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
            a1,
            a2,
            (enum tagCONDITION_OPERATION)a3) != 0);
  return v3 == 1;
}
