/*
 * XREFs of GetModuleHandleW @ 0x18002E730
 * Callers:
 *     GetModuleHandleA @ 0x18002E6D0 (GetModuleHandleA.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037FE0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x18003993C (RtlAreLongPathsEnabled.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x180061730 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800850EC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3244 (RtlpKernelSupportsTimeZoneVirtualization.c)
 *     wil_details_GetNtDllModuleHandle @ 0x1800E5818 (wil_details_GetNtDllModuleHandle.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1800EBE80 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  NTSTATUS v2; // eax
  int v3; // edi
  HMODULE v4; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  v3 = v2;
  if ( v2 < 0 )
  {
    BaseSetLastNTError((unsigned int)v2);
    v4 = 0LL;
  }
  else
  {
    v4 = (HMODULE)DllHandle;
  }
  if ( v3 >= 0 )
    return v4;
  return v1;
}
