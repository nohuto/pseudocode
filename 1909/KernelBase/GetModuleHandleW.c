/*
 * XREFs of GetModuleHandleW @ 0x180057A00
 * Callers:
 *     RtlAreLongPathsEnabled @ 0x18002B460 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     GetModuleHandleA @ 0x1800579A0 (GetModuleHandleA.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800671BC (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1800C1C50 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800C1DF0 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  int v2; // eax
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
    BaseSetLastNTError(v2);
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
