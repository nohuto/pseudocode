/*
 * XREFs of GetProcAddress @ 0x18003ABC0
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037FE0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x18003993C (RtlAreLongPathsEnabled.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18003DF04 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18003E0BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18003E0BC.c)
 *     CreateSortVersionDllTableEntry @ 0x18003E130 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180055D60 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?RtlDisownModuleHeapAllocation@details@wil@@YAJPEAX0@Z @ 0x180085080 (-RtlDisownModuleHeapAllocation@details@wil@@YAJPEAX0@Z.c)
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z @ 0x18009BA10 (-UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x18009BB0C (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x18009C1C4 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18009C4D8 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18009C558 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z @ 0x18009C7E8 (-wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z.c)
 *     ?wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x18009C85C (-wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__.c)
 *     RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3244 (RtlpKernelSupportsTimeZoneVirtualization.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800E52C4 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800E53BC (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800E5848 (wil_details_NtQueryWnfStateData.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800EBCB0 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x1800EBD00 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1800EBE80 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1800EC24C (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     LoadCodePageAsDLL @ 0x1800F4B04 (LoadCodePageAsDLL.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x180117910 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180039448 (BasepMapModuleHandle.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  PVOID v3; // rbx
  PVOID ImageBaseAddress; // rcx
  ULONG v5; // r8d
  _STRING *p_DestinationString; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  FARPROC result; // rax
  NTSTATUS v9; // ecx
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  PVOID *Callback; // [rsp+48h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  v3 = hModule;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    ImageBaseAddress = BasepMapModuleHandle((__int64)hModule, 0);
    v5 = (unsigned int)lpProcName;
  }
  else
  {
    RtlInitString(&DestinationString, lpProcName);
    if ( v3 )
    {
      if ( ((unsigned __int8)v3 & 3) != 0 )
        ImageBaseAddress = 0LL;
      else
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v5 = 0;
    p_DestinationString = &DestinationString;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_DestinationString,
                                v5,
                                &ProcedureAddress,
                                0,
                                Callback);
  if ( ProcedureAddressForCaller < 0 )
  {
    v9 = ProcedureAddressForCaller;
LABEL_14:
    BaseSetLastNTError(v9);
    return 0LL;
  }
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 3) != 0 )
      v3 = 0LL;
  }
  else
  {
    v3 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = (FARPROC)ProcedureAddress;
  if ( ProcedureAddress == v3 )
  {
    v9 = ((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
    goto LABEL_14;
  }
  return result;
}
