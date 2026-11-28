/*
 * XREFs of TelGetLocalAllowTelemetryRegPath @ 0x1801F6758
 * Callers:
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E73F8 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     TelSetLocalTelemetrySetting @ 0x1801F6C94 (TelSetLocalTelemetrySetting.c)
 *     TelpReadLocalSetting @ 0x1801F6F34 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1801F702C (TelpReadUsersPolicySetting.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  HMODULE Library; // rax
  unsigned __int8 (*ProcAddress)(void); // rax
  bool v2; // zf
  const wchar_t *result; // rax

  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  if ( !Library )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
  if ( !ProcAddress )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v2 = ProcAddress() == 0;
  result = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v2 )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return result;
}
