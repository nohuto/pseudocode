/*
 * XREFs of TelGetLocalAllowTelemetryRegPath @ 0x1800EDD9C
 * Callers:
 *     TelpReadLocalSetting @ 0x1800EE2E4 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1800EE3D4 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x18001AE30 (GetProcAddressForCaller.c)
 *     LoadLibraryExW @ 0x18002EA30 (LoadLibraryExW.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  HMODULE Library; // rax
  unsigned __int8 (*ProcAddressForCaller)(void); // rax
  bool v2; // zf
  const wchar_t *result; // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  if ( !Library )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  ProcAddressForCaller = (unsigned __int8 (*)(void))GetProcAddressForCaller(
                                                      Library,
                                                      "RtlIsStateSeparationEnabled",
                                                      retaddr);
  if ( !ProcAddressForCaller )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v2 = ProcAddressForCaller() == 0;
  result = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v2 )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return result;
}
