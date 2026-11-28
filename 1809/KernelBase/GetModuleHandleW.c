/*
 * XREFs of GetModuleHandleW @ 0x180047CB0
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002DE60 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x18002ED90 (RtlAreLongPathsEnabled.c)
 *     GetModuleHandleA @ 0x180047C50 (GetModuleHandleA.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x18005D7C8 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     RtlpKernelSupportsTimeZoneVirtualization @ 0x180091AC8 (RtlpKernelSupportsTimeZoneVirtualization.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1800C3520 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800C3930 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  int v2; // eax
  unsigned int v3; // edi
  HMODULE v4; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  v3 = (unsigned int)v2 >> 31;
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    v4 = 0LL;
  }
  else
  {
    v4 = (HMODULE)DllHandle;
  }
  if ( !v3 )
    return v4;
  return v1;
}
