/*
 * XREFs of GetProcAddressForCaller @ 0x18001AE30
 * Callers:
 *     DefineDosDeviceW @ 0x180005280 (DefineDosDeviceW.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800671BC (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     CreateRemoteThreadEx @ 0x180067A00 (CreateRemoteThreadEx.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E7BF4 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800EDD9C (TelGetLocalAllowTelemetryRegPath.c)
 *     TelGetNumericPolicy @ 0x1800EDDF8 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800EE0E4 (TelpReadEnterpriseGovSetting.c)
 *     BaseSetDnsDomain @ 0x180101224 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180101360 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801018EC (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18001B100 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

PVOID __fastcall GetProcAddressForCaller(PVOID DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  ULONG v8; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v11; // rax
  __int64 v13; // rcx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    ImageBaseAddress = (PVOID)BasepMapModuleHandle(DllHandle, 0LL);
    v6 = 0;
    v8 = (unsigned int)a2;
  }
  else
  {
    RtlInitString(&ProcedureName, a2);
    v6 = 0;
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)DllHandle & 3) == 0 )
        ImageBaseAddress = DllHandle;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v8 = 0;
    p_ProcedureName = &ProcedureName;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_ProcedureName,
                                v8,
                                &ProcedureAddress,
                                0,
                                a3);
  if ( ProcedureAddressForCaller < 0 )
  {
    v13 = (unsigned int)ProcedureAddressForCaller;
  }
  else
  {
    if ( DllHandle )
    {
      v11 = 0LL;
      if ( ((unsigned __int8)DllHandle & 3) == 0 )
        v11 = DllHandle;
    }
    else
    {
      v11 = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress != v11 )
      return ProcedureAddress;
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v13 = (unsigned int)(v6 - 1073741512);
  }
  BaseSetLastNTError(v13);
  return 0LL;
}
