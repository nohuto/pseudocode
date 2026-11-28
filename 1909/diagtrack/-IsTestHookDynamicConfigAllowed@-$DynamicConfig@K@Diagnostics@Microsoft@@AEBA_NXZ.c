/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B9DC8
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA3B8 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA460 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA754 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800436F8 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed(__int64 a1)
{
  __int64 *v1; // rax
  bool v2; // cf
  __int64 v3; // rcx
  __int64 v4; // rax
  HANDLE CurrentProcess; // rax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  _QWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD pData[2]; // [rsp+40h] [rbp-38h] BYREF

  v1 = (__int64 *)(a1 + 104);
  v2 = *(_QWORD *)(a1 + 128) < 8uLL;
  v3 = a1 + 104;
  pData[0] = *(_OWORD *)&off_18029F310;
  if ( !v2 )
    v3 = *v1;
  v4 = v1[2];
  v10[0] = v3;
  v10[1] = v4;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v10, (__int64)pData) )
    return 1;
  CurrentProcess = GetCurrentProcess();
  if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess) )
    return 1;
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      TlgWrite(v6, &unk_1802DD01F, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
