/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180056BE8
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x180056AB0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z @ 0x1803BE4AC (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPER.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x1803BE4D4 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPER.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(int a1)
{
  int v1; // edi
  __int64 v2; // rsi
  char *i; // rbx
  const WCHAR *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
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
  if ( i[12]
    && (v4 = (const WCHAR *)*((_QWORD *)i + 2)) != 0LL
    && !*((_BYTE *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist
        + v2)
    && SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         v4,
         &v11) >= 0
    && v11 )
  {
    v1 = ((unsigned __int8)Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
                             v6,
                             v5,
                             *((unsigned int *)i + 2)) ^ 1)
       + 1;
  }
  else
  {
    *((_BYTE *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist
    + v2) = 1;
  }
  if ( !v1 )
  {
    v7 = *((_DWORD *)i + 2);
    if ( GetIntegratedDisplaySize(&sizeInInches) < 0
      || (v1 = 1,
          !(unsigned __int8)Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(v9, v8, v7)) )
    {
      v1 = 2;
    }
  }
  return v1 == 1;
}
