/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180021BD8
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x180022740 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x1803D1750 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPER.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(int a1)
{
  int v1; // ebx
  __int64 v2; // rsi
  char *i; // rdi
  float v4; // xmm6_4
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v10; // dl
  float v11; // xmm0_4
  char ConditionOperation; // al
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  double sizeInInches; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = 0LL;
  for ( i = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
        *(_DWORD *)i != a1;
        i += 24 )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (_DWORD)v2 )
      return v1 == 1;
  }
  v4 = *((float *)i + 1);
  if ( i[12]
    && (v5 = (const unsigned __int16 *)*((_QWORD *)i + 2)) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2]
    && (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
              v5,
              &v13) >= 0
    && v13 )
  {
    v10 = 0;
    v11 = (float)(int)v13 / 1000.0;
    if ( *((_DWORD *)i + 2) == 4 )
    {
      v10 = v11 > v4;
    }
    else if ( *((_DWORD *)i + 2) == 5 )
    {
      v10 = v4 >= v11;
    }
    v1 = !v10 + 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2] = 1;
  }
  if ( !v1 )
  {
    v6 = *((_DWORD *)i + 2);
    if ( GetIntegratedDisplaySize(&sizeInInches) < 0
      || (ConditionOperation = Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(v8, v7, v6),
          v1 = 1,
          !ConditionOperation) )
    {
      v1 = 2;
    }
  }
  return v1 == 1;
}
