/*
 * XREFs of GetProcAddressForCaller @ 0x18005DBB0
 * Callers:
 *     DefineDosDeviceW @ 0x180007690 (DefineDosDeviceW.c)
 *     CreateRemoteThreadEx @ 0x180022940 (CreateRemoteThreadEx.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x18005D7C8 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800EA644 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800F0AF0 (TelpReadEnterpriseGovSetting.c)
 *     BaseSetDnsDomain @ 0x180103458 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1801035A0 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x180103B40 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18002390C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

PVOID __fastcall GetProcAddressForCaller(__int64 DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  ULONG v8; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v11; // rax
  NTSTATUS v13; // ecx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    ImageBaseAddress = BasepMapModuleHandle(DllHandle, 0);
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
      if ( (DllHandle & 3) == 0 )
        ImageBaseAddress = (PVOID)DllHandle;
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
    v13 = ProcedureAddressForCaller;
  }
  else
  {
    if ( DllHandle )
    {
      v11 = 0LL;
      if ( (DllHandle & 3) == 0 )
        v11 = (PVOID)DllHandle;
    }
    else
    {
      v11 = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress != v11 )
      return ProcedureAddress;
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v13 = v6 - 1073741512;
  }
  BaseSetLastNTError(v13);
  return 0LL;
}
