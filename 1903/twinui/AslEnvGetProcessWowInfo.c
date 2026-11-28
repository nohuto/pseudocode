/*
 * XREFs of AslEnvGetProcessWowInfo @ 0x18004F3A8
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18004EAE4 (AslRegistryGetStringExpand.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     AslLogCallPrintf @ 0x18044727C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvGetProcessWowInfo(
        wchar_t *HostProcessorArchitecture,
        wchar_t *CurrentProcessArchitecture,
        wchar_t *a3,
        wchar_t *a4)
{
  NTSTATUS NativeSystemInformation; // eax
  unsigned int v7; // ebx
  const char *v9; // r9
  unsigned __int64 v10; // r8
  NTSTATUS v11; // [rsp+20h] [rbp-48h]
  _SYSTEM_PROCESSOR_INFORMATION NativeSysProcInfo; // [rsp+30h] [rbp-38h] BYREF
  _SYSTEM_PROCESSOR_INFORMATION RunningProcInfo; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&NativeSysProcInfo.ProcessorArchitecture = 0LL;
  *(_QWORD *)&RunningProcInfo.ProcessorArchitecture = 0LL;
  NativeSysProcInfo.ProcessorFeatureBits = 0;
  RunningProcInfo.ProcessorFeatureBits = 0;
  if ( HostProcessorArchitecture )
  {
    NativeSystemInformation = RtlGetNativeSystemInformation(1u, &NativeSysProcInfo, 0xCu, 0LL);
    v7 = NativeSystemInformation;
    if ( NativeSystemInformation < 0 )
    {
      v9 = "RtlGetNativeSystemInformation failed [%x]";
      v10 = 1792LL;
      goto LABEL_11;
    }
    *HostProcessorArchitecture = NativeSysProcInfo.ProcessorArchitecture;
  }
  if ( CurrentProcessArchitecture )
  {
    NativeSystemInformation = ZwQuerySystemInformation(SystemProcessorInformation, &RunningProcInfo, 0xCu, 0LL);
    v7 = NativeSystemInformation;
    if ( NativeSystemInformation >= 0 )
    {
      *CurrentProcessArchitecture = RunningProcInfo.ProcessorArchitecture;
      return 0;
    }
    v9 = "ZwQuerySystemInformation failed [%x]";
    v10 = 1826LL;
LABEL_11:
    v11 = NativeSystemInformation;
    AslLogCallPrintf(1u, "AslEnvGetProcessWowInfo", v10, v9, v11);
    return v7;
  }
  return 0;
}
