/*
 * XREFs of ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x180078FE0
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180078BD0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z @ 0x1801C3688 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(
        struct wil_FeatureState *a1,
        unsigned int a2,
        int a3,
        int *a4)
{
  int v4; // ebx
  BOOL v8; // r14d
  unsigned int v9; // ebp
  int (*ProcAddress)(unsigned int, enum _RTL_FEATURE_CONFIGURATION_TYPE, unsigned __int64 *, struct _RTL_FEATURE_CONFIGURATION *); // rax
  HMODULE ModuleHandleW; // rax
  int v12; // edx
  unsigned int v14; // ecx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  _BYTE v17[8]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v8 = a3 == 0;
  v9 = 0;
  v15 = 0LL;
  v16 = 0;
  ProcAddress = g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration )
    goto LABEL_5;
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = (int (*)(unsigned int, enum _RTL_FEATURE_CONFIGURATION_TYPE, unsigned __int64 *, struct _RTL_FEATURE_CONFIGURATION *))GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
  g_wil_details_pfnRtlQueryFeatureConfiguration = ProcAddress;
  if ( ProcAddress )
LABEL_5:
    v12 = ((__int64 (__fastcall *)(_QWORD, BOOL, _BYTE *, __int64 *))ProcAddress)(a2, v8, v17, &v15);
  else
    v12 = -1073741511;
  if ( v12 )
  {
    if ( v12 != 279 )
      goto LABEL_8;
    v14 = HIDWORD(v15);
  }
  else
  {
    v14 = HIDWORD(v15);
    v9 = 1;
    *(_DWORD *)a1 = (HIDWORD(v15) >> 4) & 3;
    *((_BYTE *)a1 + 4) = BYTE1(v14) & 0x3F;
    *((_DWORD *)a1 + 3) = v16;
    *((_DWORD *)a1 + 2) = (unsigned __int16)v14 >> 14;
    *((_DWORD *)a1 + 5) = (v14 >> 6) & 1;
  }
  *((_DWORD *)a1 + 4) = (v14 >> 7) & 1;
LABEL_8:
  if ( a4 )
  {
    LOBYTE(v4) = v12 != -2147483614;
    *a4 = v4;
  }
  return v9;
}
