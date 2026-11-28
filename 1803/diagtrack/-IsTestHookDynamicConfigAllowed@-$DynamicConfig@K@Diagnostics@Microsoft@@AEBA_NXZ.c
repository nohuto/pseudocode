/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002DD30
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002DDDC (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A75E4 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7710 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800361DC (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed(__int64 a1)
{
  _QWORD *v1; // rcx
  HANDLE CurrentProcess; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)(a1 + 104);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  if ( (unsigned int)_o__wcsicmp(v1, L"%DiagtrackRegistryRoot%\\TestHooks") )
    return 1;
  CurrentProcess = GetCurrentProcess();
  if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess) )
    return 1;
  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x20000) != 0 && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E02D, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 0;
}
