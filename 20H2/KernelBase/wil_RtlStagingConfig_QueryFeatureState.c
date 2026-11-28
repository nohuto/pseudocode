/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState @ 0x1800E52C4
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800E56D4 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     GetProcAddress @ 0x18003ABC0 (GetProcAddress.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     wil_details_GetNtDllModuleHandle @ 0x1800E5818 (wil_details_GetNtDllModuleHandle.c)
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // ebx
  BOOL v6; // esi
  NTSTATUS (__cdecl *RtlQueryFeatureConfiguration)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION); // rax
  HMODULE NtDllModuleHandle; // rax
  int v9; // eax
  unsigned int v10; // ecx
  _BYTE v12[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h]

  v3 = 0;
  v6 = a3 == 0;
  v13 = 0LL;
  v14 = 0;
  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration
    || (NtDllModuleHandle = (HMODULE)wil_details_GetNtDllModuleHandle(),
        RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration"),
        (g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)RtlQueryFeatureConfiguration) != 0) )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, BOOL, _BYTE *, __int64 *))RtlQueryFeatureConfiguration)(a2, v6, v12, &v13);
  }
  else
  {
    v9 = -1073741511;
  }
  if ( !v9 )
  {
    v10 = HIDWORD(v13);
    v3 = 1;
    *(_DWORD *)a1 = (HIDWORD(v13) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v10) & 0x3F;
    *(_DWORD *)(a1 + 12) = v14;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v10 >> 14;
    *(_DWORD *)(a1 + 20) = (v10 >> 6) & 1;
LABEL_9:
    *(_DWORD *)(a1 + 16) = (v10 >> 7) & 1;
    return v3;
  }
  if ( v9 == 279 )
  {
    v10 = HIDWORD(v13);
    goto LABEL_9;
  }
  return v3;
}
