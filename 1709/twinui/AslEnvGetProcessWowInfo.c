/*
 * XREFs of AslEnvGetProcessWowInfo @ 0x1800658A0
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180064FC0 (AslRegistryGetStringExpand.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvGetProcessWowInfo(
        unsigned __int16 *HostProcessorArchitecture,
        unsigned __int16 *CurrentProcessArchitecture,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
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
      v10 = 1788LL;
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
    v10 = 1822LL;
LABEL_11:
    v11 = NativeSystemInformation;
    AslLogCallPrintf(1u, "AslEnvGetProcessWowInfo", v10, v9, v11);
    return v7;
  }
  return 0;
}
