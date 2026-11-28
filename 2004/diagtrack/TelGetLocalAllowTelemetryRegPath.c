/*
 * XREFs of TelGetLocalAllowTelemetryRegPath @ 0x1800FB5D4
 * Callers:
 *     TelpReadUsersPolicySetting @ 0x1800FB26C (TelpReadUsersPolicySetting.c)
 *     TelpReadLocalSetting @ 0x1800FB7F8 (TelpReadLocalSetting.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FBAE0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     TelSetLocalTelemetrySetting @ 0x1802460DC (TelSetLocalTelemetrySetting.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  HMODULE Library; // rax
  const wchar_t *result; // rax
  unsigned __int8 (*ProcAddress)(void); // rax
  bool v3; // zf

  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  if ( !Library )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
  if ( !ProcAddress )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v3 = ProcAddress() == 0;
  result = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v3 )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return result;
}
