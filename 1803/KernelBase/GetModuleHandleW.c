/*
 * XREFs of GetModuleHandleW @ 0x18005A4C0
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800366C0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x180037B84 (RtlAreLongPathsEnabled.c)
 *     GetModuleHandleA @ 0x18005A460 (GetModuleHandleA.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800AC96C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  unsigned __int64 v1; // rbx
  int v2; // eax
  BOOL v3; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  v3 = v2 >= 0;
  if ( v2 < 0 )
    BaseSetLastNTError(v2);
  else
    v1 = (unsigned __int64)DllHandle;
  return (HMODULE)(v1 & -(__int64)v3);
}
