/*
 * XREFs of GetProcAddressForCaller @ 0x180005370
 * Callers:
 *     DefineDosDeviceW @ 0x180003CB0 (DefineDosDeviceW.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x180005730 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     CreateRemoteThreadEx @ 0x180034ED0 (CreateRemoteThreadEx.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C50 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1800F5BF8 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800F8F98 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelGetNumericPolicy @ 0x1800F9074 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800F9398 (TelpReadEnterpriseGovSetting.c)
 *     BaseSetDnsDomain @ 0x18010C0A4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18010C1E8 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18010C7B4 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180026B68 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
